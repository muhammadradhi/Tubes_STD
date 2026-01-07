#ifndef TUBES_H_INCLUDED
#define TUBES_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Node {
    string name;
    bool isFile;
    vector<Node*> children;
};

Node* createNode(string name, bool isFile);
void addFolder(Node* current, string name);
void addFile(Node* current, string name);
void printTree(Node* root, int depth);
Node* openFolder(Node* current, string name);
void deleteItem(Node* current, string name);

void preOrder(Node* root);
void postOrder(Node* root);
void inOrder(Node* root);



#endif // TUBES_H_INCLUDED
