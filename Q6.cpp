#include <iostream>
using namespace std;

#define MAX 1000

int heap[MAX];
int heapSize = 0;

void maxHeapify(int i) {
    int l = 2*i + 1;
    int r = 2*i + 2;
    int largest = i;

    if (l < heapSize && heap[l] > heap[largest])
        largest = l;
    if (r < heapSize && heap[r] > heap[largest])
        largest = r;

    if (largest != i) {
        swap(heap[i], heap[largest]);
        maxHeapify(largest);
    }
}

int heapExtractMax() {
    if (heapSize < 1) return -1;
    int maxv = heap[0];
    heap[0] = heap[heapSize - 1];
    heapSize--;
    maxHeapify(0);
    return maxv;
}

void heapIncreaseKey(int i, int key) {
    if (key < heap[i]) return;
    heap[i] = key;
    while (i > 0 && heap[(i-1)/2] < heap[i]) {
        swap(heap[i], heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

void maxHeapInsert(int key) {
    heapSize++;
    heap[heapSize - 1] = -1000000000;
    heapIncreaseKey(heapSize - 1, key);
}

int main() {
    maxHeapInsert(10);
    maxHeapInsert(50);
    maxHeapInsert(20);
    maxHeapInsert(40);
    maxHeapInsert(30);

    cout << heapExtractMax() << endl;
    cout << heapExtractMax() << endl;
    cout << heapExtractMax() << endl;

    return 0;
}