#pragma once 

class Action{
private:
    int pos[2];
    float cost;

public:
    Action();
    Action(int x, int y, float cost);
    float getCost();
    int* getXY();
};

class Node{
private:
    int pos[2];
    Action action;
    Node* parent;
    int depth;

public:
    Node(int x, int y, Action action, Node* parent);
    int* getXY();
    Action* getAction();
    Node* getParent();
    int getDepth();
};
