#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* left;
    Node* right;

    Node(int data) {
        value = data;
        left = nullptr;
        right = nullptr;
    }
};

Node* insertBST(Node* root, int value) {
    if(root == nullptr){
        return new Node(value);
    }

    if(value < root->value){
        root->left = insertBST(root->left, value);
    }else{
        root->right = insertBST(root->right, value);
    }

    return root;
}

void displayInOrder(Node* root) {
    if (root == nullptr) return;
    displayInOrder(root->left);
    cout << root->value << " ";
    displayInOrder(root->right);
}

void display2D(Node* root, int space = 0, int gap = 5) {
    if (root == nullptr) return;

    space += gap;

    display2D(root->right, space, gap);

    cout << endl;
    for (int i = gap; i < space; i++) {
        cout << " ";
    }
    cout << root->value << "\n";

    display2D(root->left, space, gap);
}


int main() {
    int arr[] = {19, 20, 19, 21, 9, 8, 7, 5, 32, 33, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* tree = nullptr;
    for (int i = 0; i < n; i++) {
        tree = insertBST(tree, arr[i]);
    }

    cout << "In-order traversal: ";
    displayInOrder(tree);
    cout << endl;

    cout << "Display 2-D: " << endl;
    display2D(tree);


    return 0;
}
