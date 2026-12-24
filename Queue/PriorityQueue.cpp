#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

struct Item {
    int value;
    int priority;
};

class PriorityQueue {
    Item arr[MAX_SIZE];
    int size;

public:
    PriorityQueue() : size(0) {}

    bool isEmpty() const {
        return size == 0;
    }

    bool isFull() const {
        return size == MAX_SIZE;
    }

    // Higher priority value means higher priority; ties keep insertion order.
    void enqueue(int value, int priority) {
        if (isFull()) {
            cout << "Priority Queue Overflow" << endl;
            return;
        }
        int i = size - 1;
        while (i >= 0 && arr[i].priority < priority) {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = {value, priority};
        size++;
        cout << value << " (priority " << priority << ") inserted" << endl;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Priority Queue Underflow" << endl;
            return;
        }
        cout << "Dequeued: " << arr[0].value << " (priority " << arr[0].priority << ")" << endl;
        for (int i = 1; i < size; i++) {
            arr[i - 1] = arr[i];
        }
        size--;
    }

    void peek() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty" << endl;
            return;
        }
        cout << "Highest priority element: " << arr[0].value
             << " (priority " << arr[0].priority << ")" << endl;
    }

    void display() const {
        if (isEmpty()) {
            cout << "Priority Queue is empty" << endl;
            return;
        }
        cout << "Elements (value:priority): ";
        for (int i = 0; i < size; i++) {
            cout << arr[i].value << ":" << arr[i].priority << " ";
        }
        cout << endl;
    }
};

int main() {
    PriorityQueue pq;
    int choice, value, priority;

    do {
        cout << "\n1) Enqueue  2) Dequeue  3) Peek  4) Display  5) Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value and priority: ";
                cin >> value >> priority;
                pq.enqueue(value, priority);
                break;
            case 2:
                pq.dequeue();
                break;
            case 3:
                pq.peek();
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
