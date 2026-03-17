#include "gui.h"
#include "environment.h"
#include "libs/imgui/imgui.h"
#include "libs/rlImGui/rlImGui.h"

GuiManager::GuiManager() {
    map = OCEAN;
    algorithm = BFS;
    cellSize = 12;
    animationSpeed = 1.0f;
    showGrid = true;
}

void GuiManager::Init(int screenWidth, int screenHeight, std::string title) {
    InitWindow(screenWidth, screenHeight, title.c_str());
    SetTargetFPS(60);
    rlImGuiSetup(true); 
}

int convertString(std::string map){
    if (map == "ocean") return OCEAN;
    if (map == "cave") return CAVE_64;
    if (map == "cave ENORMI") return CAVE_256;
    if (map == "labirinto piccolino") return MAZE_64;
    if (map == "labirinto MeDiO") return MAZE_128;
    if (map == "labirinto GIGANTE") return MAZE_256;
    if (map == "CERCHIO DELLA GUERRA") return WAR;
    if (map == "oceano uscito male") return OTHER_OCEAN;

    return OCEAN;
}

void GuiManager::Update(Environment *env) {
    // DA CAMBIARE
    if (map != convertString(env->getName())){
        switch(map){
        case OCEAN:
            *env = ocean;
            break;
        case CAVE_64:
            *env = cave;
            break;
        case CAVE_256:
            *env = caveEnormi;
            break;
        case MAZE_64:
            *env = labirinto64;
            break;
        case MAZE_128:
            *env = labirinto128;
            break;
        case MAZE_256:
            *env = labirinto256;
            break;
        case WAR:
            *env = cerchioDiGuerra;
            break;
        case OTHER_OCEAN:
            *env = otherOcean;
            break;
        default:
            *env = ocean;
            break;
        }
    }
}

void GuiManager::DrawEnvironment(Environment& env) {
    int mapPixelWidth = env.getWidth() * cellSize;
    int panelWidth = GetScreenWidth() - mapPixelWidth;

    for (int y = 0; y < env.getHeight(); y++) {
        for (int x = 0; x < env.getWidth(); x++) {
            char tile = env.get(x, y);
            Color color = BLACK;

            switch (tile) {
                case '0': color = DARKGRAY; break;
                case '1': color = GREEN; break;
                case '2': color = BLUE; break;
                default: color = MAGENTA; break;
            }

            int px = panelWidth + (x * cellSize);
            int py = y * cellSize;

            DrawRectangle(px, py, cellSize, cellSize, color);
            if (showGrid) {
                DrawRectangleLines(px, py, cellSize, cellSize, Fade(LIGHTGRAY, 0.1f));
            }
        }
    }
}

const char *namesMap[] = {"ocean", "cave", "cave ENORMI", "labirinto piccolino", "labirinto MeDiO", "labirinto GIGANTE", "CERCHIO DELLA GUERRA", "oceano uscito male"};
const char *namesAlgorithm[] = {"BFS", "DFS", "ID"};

void GuiManager::DrawInterface(Environment env) {
    rlImGuiBegin();

    int mapPixelWidth = env.getWidth() * cellSize;
    int panelWidth = GetScreenWidth() - mapPixelWidth;

    ImGui::SetNextWindowPos(ImVec2(0.0f, 0.0f));
    ImGui::SetNextWindowSize(ImVec2((float)panelWidth, (float)GetScreenHeight()));

    ImGuiWindowFlags flags = ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoCollapse;
    ImGui::Begin("Configuration", NULL, flags);

    ImGui::Text("Environment Map:");
    ImGui::Combo("##MapName", &map, namesMap, IM_ARRAYSIZE(namesMap)); // Usa ## per nascondere la label "Name" ripetuta

    ImGui::Separator();

    ImGui::Text("Search Algorithm:");
    ImGui::Combo("##AlgoName", &algorithm, namesAlgorithm, IM_ARRAYSIZE(namesAlgorithm));

    ImGui::End();

    rlImGuiEnd();
}

void GuiManager::Shutdown() {
    rlImGuiShutdown();
    CloseWindow();
}
