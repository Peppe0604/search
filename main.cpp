#include "node.h"
#include "environment.h"
#include "gui.h"

int main(void){
    GuiManager gui;

    gui.Init(1024, 768, "Progetto AI Modulare");
    Environment env = ocean;

    while (!WindowShouldClose()) {
        gui.Update(&env);

        BeginDrawing();
        ClearBackground(BLACK);

        gui.DrawEnvironment(env);

        gui.DrawInterface(env);

        EndDrawing();
    }

    gui.Shutdown();
    return 0;
}
