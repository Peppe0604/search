#pragma once
#include "raylib.h"
#include "environment.h"

// Includiamo ImGui qui o nel cpp se vuoi nasconderlo al main
// Per ora includiamo solo raylib.h per semplicità d'uso nel main

enum namesMap{
    OCEAN,
    OTHER_OCEAN,
    CAVE_64,
    CAVE_256,
    MAZE_64,
    MAZE_128,
    MAZE_256,
    WAR
};

enum namesAlgorithm{
    BFS,
    DFS,
    ID
};

class GuiManager {
public:
    // Stato della GUI (variabili modificabili dagli slider)
    int map;
    int algorithm;
    int cellSize;
    float animationSpeed;
    bool showGrid;
    
    // Costruttore
    GuiManager();

    // Inizializza Finestra, Raylib e ImGui
    void Init(int screenWidth, int screenHeight, std::string title);
    
    // Gestisce Input e Logica UI (ImGui)
    void Update(Environment *env);
    
    // Disegna la Mappa (Raylib)
    void DrawEnvironment(Environment &env);
    
    // Disegna l'interfaccia (ImGui)
    void DrawInterface(Environment env);
    
    // Chiude tutto
    void Shutdown();
};
