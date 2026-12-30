#include <iostream>

using namespace std;

class Node {
    public:
        double data;
        Node* next;

        Node(double x) {
            data = x;
            next = NULL;
        }
};

class LinkedList {
    private:
        Node* head;

    public:
        LinkedList() {
            head = NULL;
        }

        void insertFront(double x) {
            Node* p = new Node(x);
            p->next = head;
            head = p;
        }

        void insertEnd(double x) {
            Node* p = new Node(x);

            if (head == NULL) {
                head = p;
                return;
            }

            Node* temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = p;
        }

        void remove(double x) {
            if (head == NULL) {
                return;
            }

            if (head->data == x) {
                Node* temp = head;
                head = head->next;
                delete temp;
                return;
            }

            Node* temp = head;

            while (temp->next != NULL && temp->next->data != x) {
                temp = temp->next;
            }

            if (temp->next != NULL) {
                Node* p = temp->next;
                temp->next = p->next;
                delete p;
            }
        }

        bool search(double x) {
            Node* temp = head;

            while (temp != NULL) {
                if (temp->data == x) {
                    return true;
                }

                temp = temp->next;
            }

            return false;
        }

        double closest() {
            Node* temp = head;
            double result = head->data;

            while (temp != NULL) {
                if (temp->data < result) {
                    result = temp->data;
                }

                temp = temp->next;
            }

            return result;
        }

        void display() {
            Node* temp = head;

            while (temp != NULL) {
                cout << temp->data << " ";
                temp = temp->next;
            }

            cout << endl;
        }
};

int main() {
    LinkedList list;

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        list.insertEnd(1.0 / i);
    }

    cout << "Original list: ";
    list.display();

    list.insertFront(0.5);
    list.insertEnd(1.0 / (n + 1));

    cout << "After insertion: ";
    list.display();

    cout << "Closest to zero: " << list.closest() << endl;

    double x;
    cout << "Enter value to search: ";
    cin >> x;

    if (list.search(x)) {
        cout << "Found" << endl;
    } else {
        cout << "Not found" << endl;
    }

    cout << "Enter value to delete: ";
    cin >> x;

    list.remove(x);

    cout << "After deletion: ";
    list.display();

    return 0;
}