#include <bits/stdc++.h>
using namespace std;

int main () {
    priority_queue<int> pq;
    pq.push(10);
    pq.push(20);
    pq.push(40);
    pq.push(5);
    pq.push(60);
    while( !pq.empty() ) {
        cout << pq.top() << endl;
        pq.pop();
    }
    priority_queue<int, vector<int>, 
}