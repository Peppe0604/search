all: gioco
	g++ main.cpp node.cpp environment.cpp gui.cpp libs/rlImGui/rlImGui.cpp libs/imgui/imgui.cpp libs/imgui/imgui_draw.cpp libs/imgui/imgui_tables.cpp libs/imgui/imgui_widgets.cpp -I. -Ilibs/imgui -Ilibs/rlImGui -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 -o gioco

gioco:
	g++ main.cpp node.cpp environment.cpp gui.cpp libs/rlImGui/rlImGui.cpp libs/imgui/imgui.cpp libs/imgui/imgui_draw.cpp libs/imgui/imgui_tables.cpp libs/imgui/imgui_widgets.cpp -I. -Ilibs/imgui -Ilibs/rlImGui -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 -o gioco


