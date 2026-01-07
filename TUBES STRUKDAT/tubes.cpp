#include "tubes.h"

Node* createNode(string name, bool isFile) {
    Node* n = new Node;
    n->name = name;
    n->isFile = isFile;
    return n;
}

void addFolder(Node* current, string name) {
    current->children.push_back(createNode(name, false));
}

void addFile(Node* current, string name) {
    current->children.push_back(createNode(name, true));
}

void printTree(Node* root, int depth) {
    for(int i=0; i<depth; i++) cout << "   ";6

    if (root->isFile)
        cout << "- " << root->name << endl;
    else
        cout << "+ " << root->name << endl;

    for (auto c : root->children)
        printTree(c, depth + 1);
}

Node* openFolder(Node* current, string name) {
    for (auto c : current->children) {
        if (!c->isFile && c->name == name)
            return c;
    }
    return NULL;
}

void deleteItem(Node* current, string name) {
    for (int i = 0; i < current->children.size(); i++) {
        if (current->children[i]->name == name) {
            current->children.erase(current->children.begin() + i);
            return;
        }
    }
}

void preOrder(Node* root) {
    if (root == NULL) return;

    cout << root->name << " ";

    for (auto c : root->children)
        preOrder(c);
}

void postOrder(Node* root) {
    if (root == NULL) return;

    for (auto c : root->children)
        postOrder(c);

    cout << root->name << " ";
}

void inOrder(Node* root) {
    if (root == NULL) return;

    if (root->children.size() >
        inOrder(root->children[0]);
    }

    cout << root->name << " ";

    for (int i = 1; i < root->children.size(); i++) {
        inOrder(root->children[i]);
    }
}

