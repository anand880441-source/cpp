#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node *left;
    Node *right;

    Node(int data)
    {
        value = data;
        left = nullptr;
        right = nullptr;
    }
};

int arr[] = {1,2,-1,4,6,-1,-1,-1,3,5,-1,-1,7,-1,-1};
int idx = 0;


Node* createBinaryTree() {

    if(idx >= sizeof(arr) / sizeof(arr[0])){
        return nullptr;
    }
    
    int value = arr[idx++];

    // cout << "Enter value for Node: ";
    // cin >> value;

    if(value == -1){
        return nullptr;
    }

    Node* root = new Node(value);

    // cout << "Enter value for (left) child of Node: " << value << endl;
    root->left = createBinaryTree();

    // cout << "Enter value for (right) child of Node: " << value << endl;
    root->right = createBinaryTree();

    return root;

}

void preOrder(Node* root) {

    if (root == nullptr) {
        return;
    }
    cout << root->value << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node* root) {

    if (root == nullptr) {
        return;
    }
    inOrder(root->left);
    cout << root->value << " ";
    inOrder(root->right);
}

void postOrder(Node* root) {

    if (root == nullptr) {
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout << root->value << " ";
}

int totalNodes(Node* root){
    if(root == nullptr){
        return 0;
    }

    int left = totalNodes(root->left);
    int right = totalNodes(root->right);

    return left + right + 1;
}


int leafNodes(Node* root){
    if(root == nullptr){
        return 0;
    }

    if(root -> left == nullptr && root -> right == nullptr){
        return 1;
    }

    int left = leafNodes(root->left);
    int right = leafNodes(root->right);

    return left + right;
}


int main()
{

    Node* tree = createBinaryTree();

    cout << "PreOrder: ";
    preOrder(tree);
    cout<< endl;

    cout << "InOrder: ";
    inOrder(tree);
    cout<< endl;

    cout << "PostOrder: ";
    postOrder(tree);
    cout<< endl;

    cout << "Total Nodes: ";
    cout << totalNodes(tree);
    cout<< endl;

    cout << "Leaf Nodes: ";
    cout << leafNodes(tree);
    cout<< endl;

    return 0;
}
