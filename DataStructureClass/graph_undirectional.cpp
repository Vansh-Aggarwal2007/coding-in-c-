#include <iostream>
#include <vector>

using namespace std;

int main() {
    int V, E;

    cout << "Enter number of vertices (V) and edges (E): ";
    cin >> V >> E;

    vector<vector<int>> adj(V);
    vector<int> inDegree(V, 0);

    cout << "Enter the edges (a b):" << endl;
    for (int i = 0; i < E; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        inDegree[b]++;
    }

    cout << "\nAdjacency List:" << endl;
    for (int i = 0; i < V; i++) {
        cout << i << " : ";
        for (int j = 0; j < adj[i].size(); j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nIn-degree and Out-degree of each vertex:" << endl;
    for (int i = 0; i < V; i++) {
        cout << "Vertex " << i
             << " -> In-degree: " << inDegree[i]
             << ", Out-degree: " << adj[i].size() << endl;
    }

    return 0;
}
