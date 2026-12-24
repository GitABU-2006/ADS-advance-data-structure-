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

public:
    void insert(int val) {
        heap.push_back(val);
        heapifyUp(static_cast<int>(heap.size()) - 1);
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
    int n, val;

    cout << "Enter number of elements to insert: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        mh.insert(val);
    }

    mh.display();
    return 0;
}
