#include <iostream>
using namespace std;

const int MAX_SIZE = 5;

class Deque {
    int arr[MAX_SIZE];
    int front;
    int rear;

public:
    Deque() : front(-1), rear(-1) {}

    bool isEmpty() const {
        return front == -1;
    }

    bool isFull() const {
        return (rear + 1) % MAX_SIZE == front;
    }

    void insertFront(int val) {
        if (isFull()) {
            cout << "Deque Overflow" << endl;
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else {
            front = (front - 1 + MAX_SIZE) % MAX_SIZE;
        }
        arr[front] = val;
        cout << val << " inserted at front" << endl;
    }

    void insertRear(int val) {
        if (isFull()) {
            cout << "Deque Overflow" << endl;
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % MAX_SIZE;
        }
        arr[rear] = val;
        cout << val << " inserted at rear" << endl;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow" << endl;
            return;
        }
        cout << "Deleted from front: " << arr[front] << endl;
        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % MAX_SIZE;
        }
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow" << endl;
            return;
        }
        cout << "Deleted from rear: " << arr[rear] << endl;
        if (front == rear) {
            front = rear = -1;
        } else {
            rear = (rear - 1 + MAX_SIZE) % MAX_SIZE;
        }
    }

    void display() const {
        if (isEmpty()) {
            cout << "Deque is empty" << endl;
            return;
        }
        cout << "Deque elements: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % MAX_SIZE;
        }
        cout << endl;
    }
};

int main() {
    Deque dq;
    int choice, val;

    do {
        cout << "\n1) Insert Front  2) Insert Rear  3) Delete Front  4) Delete Rear  5) Display  6) Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                dq.insertFront(val);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> val;
                dq.insertRear(val);
                break;
            case 3:
                dq.deleteFront();
                break;
            case 4:
                dq.deleteRear();
                break;
            case 5:
                dq.display();
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 6);

    return 0;
}
