#include <iostream>
#include <vector>

using namespace std;

bool dfs_visit(vector<int> adj[], vector<bool>& visited1, vector<bool>& visited2, int i) {
    visited1[i] = true;
    visited2[i] = true;

    for (int j = 0; j < adj[i].size(); j++) {
        if (visited2[adj[i][j]] == true)
            return true;

        if (!visited1[adj[i][j]] && dfs_visit(adj, visited1, visited2, adj[i][j]))
            return true;
    }

    visited2[i] = false;
    return false;
}

bool cycledetection(vector<int> adj[], int v) {
    vector<bool> visited1(v, false);
    vector<bool> visited2(v, false);

    for (int i = 0; i < v; i++) {
        if (!visited1[i] && dfs_visit(adj, visited1, visited2, i))
            return true;
    }

    return false;
}

int main() {
    int v = 4; 
    vector<int> adj[v];

    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(3);
    adj[3].push_back(0); 

    if (cycledetection(adj, v)) {
        cout << "Cycle detected" << endl;
    } else {
        cout << "No cycle detected" << endl;
    }

    return 0;
}