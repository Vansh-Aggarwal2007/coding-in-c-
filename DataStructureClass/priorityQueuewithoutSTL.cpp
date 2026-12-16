#include <iostream>
using namespace std;

#define MAX 100

struct PriorityQueue {
    int arr[MAX];
    int n;
};

void init(PriorityQueue &pq) {
    pq.n = 0;
}

bool isEmpty(PriorityQueue &pq) {
    return pq.n == 0;
}

bool isFull(PriorityQueue &pq) {
    return pq.n == MAX;
}

void swapItems(PriorityQueue &pq, int a, int b) {
    int temp = pq.arr[a];
    pq.arr[a] = pq.arr[b];
    pq.arr[b] = temp;
}

void push(PriorityQueue &pq, int x) {
    if (isFull(pq))
        return;

    int i = pq.n;
    pq.arr[pq.n++] = x;

    while (i > 0 && pq.arr[i] > pq.arr[(i - 1) / 2]) {
        swapItems(pq, i, (i - 1) / 2);
        i = (i - 1) / 2;
    }
}

int pop(PriorityQueue &pq) {
    int x = pq.arr[0];
    pq.arr[0] = pq.arr[--pq.n];

    int i = 0;
    while (true) {
        int largest = i, left = 2 * i + 1, right = 2 * i + 2;

        if (left < pq.n && pq.arr[left] > pq.arr[largest])
            largest = left;

        if (right < pq.n && pq.arr[right] > pq.arr[largest])
            largest = right;

        if (largest == i)
            break;

        swapItems(pq, i, largest);
        i = largest;
    }

    return x;
}

int main() {
    PriorityQueue pq;
    init(pq);

    push(pq, 10);
    push(pq, 20);
    push(pq, 30);
    push(pq, 5);
    push(pq, 40);

    while (!isEmpty(pq)) {
        cout << pop(pq) << ", ";
    }

    return 0;
}