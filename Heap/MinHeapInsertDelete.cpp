#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class MinHeap {
    vector<int> heap;

    void heapifyUp(int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (heap[parent] <= heap[index]) {
                break;
            }
            swap(heap[parent], heap[index]);
            index = parent;
        }
    }

    void heapifyDown(int index) {
        int n = static_cast<int>(heap.size());
        while (true) {
            int smallest = index;
            int left = 2 * index + 1;
            int right = 2 * index + 2;

            if (left < n && heap[left] < heap[smallest]) {
                smallest = left;
            }
            if (right < n && heap[right] < heap[smallest]) {
                smallest = right;
            }
            if (smallest == index) {
                break;
            }
            swap(heap[index], heap[smallest]);
            index = smallest;
        }
    }

public:
    void insert(int val) {
        heap.push_back(val);
        heapifyUp(static_cast<int>(heap.size()) - 1);
        cout << val << " inserted into Min-Heap" << endl;
    }

    void deleteMin() {
        if (heap.empty()) {
            cout << "Heap Underflow" << endl;
            return;
        }
        cout << "Deleted min element: " << heap[0] << endl;
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) {
            heapifyDown(0);
        }
    }

    void display() const {
        if (heap.empty()) {
            cout << "Heap is empty" << endl;
            return;
        }
        cout << "Min-Heap elements: ";
        for (int x : heap) {
            cout << x << " ";
        }
        cout << endl;
    }
};

int main() {
    MinHeap mh;
    int choice, val;

    do {
        cout << "\n1) Insert  2) Delete Min  3) Display  4) Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                mh.insert(val);
                break;
            case 2:
                mh.deleteMin();
                break;
            case 3:
                mh.display();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 4);

    return 0;
}
