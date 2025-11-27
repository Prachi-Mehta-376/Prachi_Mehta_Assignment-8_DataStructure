#include <iostream>
using namespace std;

class PriorityQueue {
    int heap[100];
    int size;

    void heapifyUp(int i) {
        while (i > 0) {
            int p = (i - 1) / 2;
            if (heap[p] < heap[i]) {
                swap(heap[p], heap[i]);
                i = p;
            } else break;
        }
    }

    void heapifyDown(int i) {
        while (true) {
            int left = 2*i + 1;
            int right = 2*i + 2;
            int largest = i;

            if (left < size && heap[left] > heap[largest])
                largest = left;
            if (right < size && heap[right] > heap[largest])
                largest = right;

            if (largest != i) {
                swap(heap[i], heap[largest]);
                i = largest;
            } else break;
        }
    }

public:
    PriorityQueue() { size = 0; }

    void push(int x) {
        heap[size] = x;
        heapifyUp(size);
        size++;
    }

    void pop() {
        if (size == 0) return;
        heap[0] = heap[size - 1];
        size--;
        heapifyDown(0);
    }

    int top() {
        if (size == 0) return -1;
        return heap[0];
    }

    bool empty() { return size == 0; }
};

int main() {
    PriorityQueue pq;
    pq.push(40);
    pq.push(10);
    pq.push(30);
    pq.push(50);

    cout << pq.top() << endl;

    pq.pop();
    cout << pq.top() << endl;

    pq.push(60);
    cout << pq.top() << endl;

    return 0;
}
