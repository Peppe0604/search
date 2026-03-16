#include "gui.h"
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
    // CORREZIONE: Raylib vuole const char*, quindi usiamo title.c_str()
    InitWindow(screenWidth, screenHeight, title.c_str());
    SetTargetFPS(60);
    rlImGuiSetup(true); 
}

void GuiManager::Update() {
    // Logica futura
}

void GuiManager::DrawEnvironment(Environment& env) {
    for (int y = 0; y < env.getHeight(); y++) {
        for (int x = 0; x < env.getWidth(); x++) {
            
            // CORREZIONE: get restituisce char, non string
            char tile = env.get(x, y);
            Color color = BLACK;

            // CORREZIONE: switch diretto sul char, non sull'array
            switch (tile) {
                case '0': color = DARKGRAY; break;
                case '1': color = GREEN; break;
                case '2': color = BLUE; break;
                default: color = MAGENTA; break;
            }

            int px = x * cellSize;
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

    int mapWidth = env.getWidth();
    int panelWidth = GetScreenWidth() - mapWidth;
    ImGui::SetNextWindowPos(ImVec2((float)mapWidth, 0.0f));
    ImGui::SetNextWindowSize(ImVec2((float)panelWidth, (float)env.getHeight()));

    ImGui::Begin("Configuration");

    ImGui::Text("Environment Map:");
    ImGui::Combo("Name", &map, namesMap, IM_ARRAYSIZE(namesMap));

    ImGui::Separator();

    ImGui::Text("Search Algorithm:");
    ImGui::Combo("Name", &algorithm, namesAlgorithm, IM_ARRAYSIZE(namesAlgorithm));
 

    ImGui::End();

    rlImGuiEnd();
}

void GuiManager::Shutdown() {
    rlImGuiShutdown();
    CloseWindow();
}
