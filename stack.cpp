//using stack to check the bracket
#include <iostream>
#include <string>

using namespace std;

class Stack {
    private:
        char arr[1000];
        int top;

    public:
        Stack() {
            top = -1;
        }

        bool isEmpty() {
            return top == -1;
        }

        bool isFull() {
            return top == 999;
        }

        void push(char x) {
            if (!isFull()) {
                top++;
                arr[top] = x;
            }
        }

        void pop() {
            if (!isEmpty()) {
                top--;
            }
        }

        char getTop() {
            if (!isEmpty()) {
                return arr[top];
            }
            return '\0';
        }
};

bool isMatching(char a, char b) {
    if (a == '(' && b == ')') {
        return true;
    }

    if (a == '[' && b == ']') {
        return true;
    }

    if (a == '{' && b == '}') {
        return true;
    }

    return false;
}

bool isBalanced(string s) {
    Stack st;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            st.push(s[i]);
        }
        else if (s[i] == ')' || s[i] == ']' || s[i] == '}') {
            if (st.isEmpty()) {
                return false;
            }

            if (!isMatching(st.getTop(), s[i])) {
                return false;
            }

            st.pop();
        }
    }

    return st.isEmpty();
}

int main() {
    string s;

    cout << "Enter an expression: ";
    getline(cin, s);

    if (isBalanced(s)) {
        cout << "The brackets are balanced." << endl;
    }
    else {
        cout << "The brackets are not balanced." << endl;
    }

    return 0;
}