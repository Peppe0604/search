#pragma once
#include <string>

class Environment {
private:
    int width;
    int height;
    std::string map;

public:
    Environment(int height, int width, std::string map);

    char get(int x, int y); 
    bool isOOB(int x, int y);
    int getWidth();
    int getHeight();
};

extern Environment ocean;
