//using circular queue to simulate customer service in FIFO order
//then calculate the average and maximun waiting time
#include <iostream>

using namespace std;

class Queue {
    private:
        int arr[1000];
        int front;
        int rear;
        int count;

    public:
        Queue() {
            front = 0;
            rear = -1;
            count = 0;
        }

        bool isEmpty() {
            return count == 0;
        }

        bool isFull() {
            return count == 1000;
        }

        void enqueue(int x) {
            if (!isFull()) {
                rear = (rear + 1) % 1000;
                arr[rear] = x;
                count++;
            }
        }

        void dequeue() {
            if (!isEmpty()) {
                front = (front + 1) % 1000;
                count--;
            }
        }

        int getFront() {
            if (!isEmpty()) {
                return arr[front];
            }
            return -1;
        }
};

int main() {
    Queue q;

    int n;
    int waitingTime;
    int total = 0;
    int maxTime = 0;

    cout << "Enter number of customers: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter waiting time of customer " << i + 1 << ": ";
        cin >> waitingTime;

        q.enqueue(waitingTime);
    }

    if (n <= 0) {
        cout << "Invalid number of customers." << endl;
        return 0;
    }

    while (!q.isEmpty()) {
        waitingTime = q.getFront();

        total += waitingTime;

        if (waitingTime > maxTime) {
            maxTime = waitingTime;
        }

        q.dequeue();
    }

    cout << "Average waiting time: " << (double)total / n << endl;
    cout << "Maximum waiting time: " << maxTime << endl;

    return 0;
}