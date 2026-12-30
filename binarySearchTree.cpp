#include <iostream>

using namespace std;

class Node {
    public:
        int data;
        Node* left;
        Node* right;

        Node(int x) {
            data = x;
            left = NULL;
            right = NULL;
        }
};

class BST {
    private:
        Node* root;

        Node* insert(Node* p, int x) {
            if (p == NULL) {
                return new Node(x);
            }

            if (x < p->data) {
                p->left = insert(p->left, x);
            }
            else if (x > p->data) {
                p->right = insert(p->right, x);
            }

            return p;
        }

        bool search(Node* p, int x) {
            if (p == NULL) {
                return false;
            }

            if (p->data == x) {
                return true;
            }

            if (x < p->data) {
                return search(p->left, x);
            }

            return search(p->right, x);
        }

        Node* findMin(Node* p) {
            while (p->left != NULL) {
                p = p->left;
            }

            return p;
        }

        Node* remove(Node* p, int x) {
            if (p == NULL) {
                return NULL;
            }

            if (x < p->data) {
                p->left = remove(p->left, x);
            }
            else if (x > p->data) {
                p->right = remove(p->right, x);
            }
            else {
                if (p->left == NULL) {
                    Node* temp = p->right;
                    delete p;
                    return temp;
                }

                if (p->right == NULL) {
                    Node* temp = p->left;
                    delete p;
                    return temp;
                }

                Node* temp = findMin(p->right);
                p->data = temp->data;
                p->right = remove(p->right, temp->data);
            }

            return p;
        }

        void inorder(Node* p) {
            if (p == NULL) {
                return;
            }

            inorder(p->left);
            cout << p->data << " ";
            inorder(p->right);
        }

    public:
        BST() {
            root = NULL;
        }

        void insert(int x) {
            root = insert(root, x);
        }

        bool search(int x) {
            return search(root, x);
        }

        void remove(int x) {
            root = remove(root, x);
        }

        int minimum() {
            return findMin(root)->data;
        }

        int maximum() {
            Node* p = root;

            while (p->right != NULL) {
                p = p->right;
            }

            return p->data;
        }

        void display() {
            inorder(root);
            cout << endl;
        }
};

int main() {
    BST tree;

    int a[] = {3, 1, 7, 2, 5, 9, 4, 6, 8};

    for (int i = 0; i < 9; i++) {
        tree.insert(a[i]);
    }

    cout << "Sorted: ";
    tree.display();

    cout << "Minimum: " << tree.minimum() << endl;
    cout << "Maximum: " << tree.maximum() << endl;

    int x;
    cout << "Enter value to search: ";
    cin >> x;

    if (tree.search(x)) {
        cout << "Found" << endl;
    } else {
        cout << "Not found" << endl;
    }

    cout << "Enter value to delete: ";
    cin >> x;

    tree.remove(x);

    cout << "After deletion: ";
    tree.display();

    return 0;
}