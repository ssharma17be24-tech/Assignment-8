#include <iostream>
#include <vector>
using namespace std;

void heapifyMax(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapifyMax(arr, n, largest);
    }
}

void heapSortDescending(vector<int>& arr) {
    int n = arr.size();

    for (int i = n/2 - 1; i >= 0; i--)
        heapifyMax(arr, n, i);

    for (int i = n - 1; i >= 0; i--) {
        swap(arr[0], arr[i]);
        heapifyMax(arr, i, 0);
    }
}

int main() {
    vector<int> arr = {10, 3, 15, 7, 8, 23, 98, 29};
    heapSortDescending(arr);

    cout << "Descending order: ";
    for (int x : arr)
        cout << x << " ";
    cout << endl;
    return 0;
}
