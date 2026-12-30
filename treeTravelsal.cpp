//using binary tree to represent the outcomes of tossing a coin twice
//write preorder, inorder, and postorder traversals
#include <iostream>

using namespace std;

class Node {
    public:
        string data;
        Node* left;
        Node* right;

        Node(string x) {
            data = x;
            left = NULL;
            right = NULL;
        }
};

void preorder(Node* root) {
    if (root == NULL) {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    Node* root = new Node("Start");

    root->left = new Node("H");
    root->right = new Node("T");

    root->left->left = new Node("HH");
    root->left->right = new Node("HT");

    root->right->left = new Node("TH");
    root->right->right = new Node("TT");

    cout << "Preorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    cout << "\nProbability of exactly one H: " << 2.0 / 4;

    return 0;
}