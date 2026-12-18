#include <iostream>
#include <vector>

using namespace std;

int main() {
    int V, E;

    cout << "Enter number of vertices (V) and edges (E): ";
    cin >> V >> E;

    vector<vector<int>> adj(V);

    cout << "Enter the edges (a b):" << endl;
    for (int i = 0; i < E; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a); //remove this for directional              
    }

    cout << "\nAdjacency List:" << endl;
    for (int i = 0; i < V; i++) {
        cout << i << " : ";
        for (int j = 0; j < adj[i].size(); j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nDegree of each vertex:" << endl;
    for (int i = 0; i < V; i++) {
        cout << "Vertex " << i << ": " << adj[i].size() << endl;
    }

    return 0;
}