//using max heap to store z-score
//insertion, finding the maximum value, and removing elements
#include <iostream>

using namespace std;

class MaxHeap {
    private:
        double arr[1000];
        int size;

    public:
        MaxHeap() {
            size = 0;
        }

        bool isEmpty() {
            return size == 0;
        }

        void insert(double x) {
            if (size == 1000) {
                return;
            }

            int i = size;
            arr[i] = x;
            size++;

            while (i > 0 && arr[i] > arr[(i - 1) / 2]) {
                double temp = arr[i];
                arr[i] = arr[(i - 1) / 2];
                arr[(i - 1) / 2] = temp;

                i = (i - 1) / 2;
            }
        }

        double getMax() {
            if (!isEmpty()) {
                return arr[0];
            }

            return 0;
        }

        void heapify(int i) {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < size && arr[left] > arr[largest]) {
                largest = left;
            }

            if (right < size && arr[right] > arr[largest]) {
                largest = right;
            }

            if (largest != i) {
                double temp = arr[i];
                arr[i] = arr[largest];
                arr[largest] = temp;

                heapify(largest);
            }
        }

        void deleteMax() {
            if (isEmpty()) {
                return;
            }

            arr[0] = arr[size - 1];
            size--;

            if (!isEmpty()) {
                heapify(0);
            }
        }

        void printHeap() {
            for (int i = 0; i < size; i++) {
                cout << arr[i] << " ";
            }

            cout << endl;
        }
};

int main() {
    MaxHeap heap;

    int n;
    double mean, sd;
    double x, z;

    cout << "Enter number of value: ";
    cin >> n;

    cout << "Enter mean: ";
    cin >> mean;

    cout << "Enter standard deviation: ";
    cin >> sd;

    if (n <= 0 || sd <= 0) {
        cout << "Invalid input." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "Enter observation: ";
        cin >> x;

        z = (x - mean) / sd;

        cout << "Z-score: " << z << endl;

        heap.insert(z);
    }

    cout << "\nMax Heap: ";
    heap.printHeap();

    cout << "Maximum Z-score: " << heap.getMax() << endl;

    cout << "Deleting maximum Z-score..." << endl;
    heap.deleteMax();

    cout << "Heap after deleteMax: ";
    heap.printHeap();

    return 0;
}