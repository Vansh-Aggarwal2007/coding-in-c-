#include <iostream>
using namespace std;

void Buildheap(arr[], n) {
    for (int i = n/2-1; i >= 0; i --) {
        heapfy(arr, n, i);
    }
}

void heapSort(arr[], n) {
    Buildheap(arr, n);
    for(int i = n -1; i > 0; i --) {
        swap(arr[0], arr[i]);
        heapfy(arr, i, 0);
    }
}

void heapfy(arr[], n, i) {
    int largest = i;
    int left = (2*i) + 1;
    int right = (2*i) + 2;
    if(left < n && arr[left] > arr[largest])
        largest = left;
    if(right < n && arr[right] > arr[largest])
        largest = right;
    if(i != largest) {
        swap(arr[0], )
    }
}