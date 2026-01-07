#include <iostream>
#include "tubes.h"
using namespace std;

int main() {

    Node* root = createNode("C:", false);
    Node* current = root;

    int choice;
    string name;

    while(true){
        cout << "\n=== FILE EXPLORER ===" << endl;
        cout << "Current folder: " << current->name << endl;
        cout << "1. Add Folder" << endl;
        cout << "2. Add File" << endl;
        cout << "3. Open Folder" << endl;
        cout << "4. Delete Item" << endl;
        cout << "5. Show Structure" << endl;
        cout << "6. Back" << endl;
        cout << "7. Traversal Pre-Order" << endl;
        cout << "8. Traversal Post-Order" << endl;
        cout << "9. Traversal In-Order" << endl;
        cout << "0. Exit" << endl;
        cout << "Choose: ";
        cin >> choice;

        if(choice == 1){
            cout << "Folder name: ";
            cin >> name;
            addFolder(current, name);
        }
        else if(choice == 2){
            cout << "File name: ";
            cin >> name;
            addFile(current, name);
        }
        else if(choice == 3){
            cout << "Open folder name: ";
            cin >> name;
            Node* nxt = openFolder(current, name);
            if(nxt == NULL) cout << "Folder not found!" << endl;
            else current = nxt;
        }
        else if(choice == 4){
            cout << "Delete name: ";
            cin >> name;
            deleteItem(current, name);
        }
        else if(choice == 5){
            cout << "\n=== Folder Structure ===" << endl;
            printTree(root, 0);
        }
        else if(choice == 6){
            if(current != root){
                current = root;
            }
        }
        else if(choice == 7){
            cout << "\nPre-Order Traversal: ";
            preOrder(root);
            cout << endl;
        }
        else if(choice == 8){
            cout << "\nPost-Order Traversal: ";
            postOrder(root);
            cout << endl;
        }
        else if(choice == 9){
            cout << "\nIn-Order Traversal: ";
            inOrder(root);
            cout << endl;
        }
        else if(choice == 0){
            break;
        }
    }
    return 0;
}
