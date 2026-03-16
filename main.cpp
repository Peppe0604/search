#include "node.h"
#include "environment.h"
#include "gui.h"

int main(void){
    GuiManager gui;

    gui.Init(1024, 768, "Progetto AI Modulare");

    while (!WindowShouldClose()) {
        gui.Update();

        BeginDrawing();
        ClearBackground(BLACK);

        gui.DrawEnvironment(ocean);

        gui.DrawInterface(ocean);

        EndDrawing();
    }

    gui.Shutdown();
    return 0;
}
