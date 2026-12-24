#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Item {
    int value;
    int priority;
};

// Max-heap Priority Queue: higher priority number is dequeued first.
class PriorityQueueHeap {
    vector<Item> heap;

    void heapifyUp(int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (heap[parent].priority >= heap[index].priority) {
                break;
            }
            swap(heap[parent], heap[index]);
            index = parent;
        }
    }

    void heapifyDown(int index) {
        int n = static_cast<int>(heap.size());
        while (true) {
            int largest = index;
            int left = 2 * index + 1;
            int right = 2 * index + 2;

            if (left < n && heap[left].priority > heap[largest].priority) {
                largest = left;
            }
            if (right < n && heap[right].priority > heap[largest].priority) {
                largest = right;
            }
            if (largest == index) {
                break;
            }
            swap(heap[index], heap[largest]);
            index = largest;
        }
    }

public:
    bool isEmpty() const {
        return heap.empty();
    }

    void push(int value, int priority) {
        heap.push_back({value, priority});
        heapifyUp(static_cast<int>(heap.size()) - 1);
        cout << value << " (priority " << priority << ") enqueued" << endl;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Priority Queue Underflow" << endl;
            return;
        }
        cout << "Dequeued: " << heap[0].value
             << " (priority " << heap[0].priority << ")" << endl;
        heap[0] = heap.back();
        heap.pop_back();
        if (!isEmpty()) {
            heapifyDown(0);
        }
    }

    void top() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty" << endl;
            return;
        }
        cout << "Highest priority element: " << heap[0].value
             << " (priority " << heap[0].priority << ")" << endl;
    }

    void display() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty" << endl;
            return;
        }
        cout << "Heap elements (value:priority): ";
        for (const Item& item : heap) {
            cout << item.value << ":" << item.priority << " ";
        }
        cout << endl;
    }
};

int main() {
    PriorityQueueHeap pq;
    int choice, value, priority;

    do {
        cout << "\n1) Enqueue  2) Dequeue  3) Peek  4) Display  5) Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value and priority: ";
                cin >> value >> priority;
                pq.push(value, priority);
                break;
            case 2:
                pq.pop();
                break;
            case 3:
                pq.top();
                break;
            case 4:
                pq.display();
                break;
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 5);

    return 0;
}
