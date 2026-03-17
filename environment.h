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
    std::string getName();
};

extern Environment ocean;
extern Environment otherOcean;
extern Environment cave;
extern Environment caveEnormi;
extern Environment labirinto64;
extern Environment labirinto128;
extern Environment labirinto256;
extern Environment cerchioDiGuerra;
