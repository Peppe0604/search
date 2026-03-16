#include "node.h"

Action::Action() {
    pos[0] = 0; 
    pos[1] = 0; 
    cost = 0;
}

Action::Action(int x, int y, float cost) {
    pos[0] = x; 
    pos[1] = y; 
    this->cost = cost;
}

float Action::getCost(){ 
    return cost; 
}

int* Action::getXY(){ 
    return pos; 
}

Node::Node(int x, int y, Action action, Node* parent) {
    pos[0] = x; pos[1] = y;
    this->action = action;
    this->parent = parent;
    this->depth = (parent == nullptr) ? 0 : parent->depth + 1;
}

int* Node::getXY(){ 
    return pos; 
}

Action* Node::getAction(){ 
    return &action; 
}

Node* Node::getParent(){ 
    return parent; 
}

int Node::getDepth(){ 
    return depth; 
}
