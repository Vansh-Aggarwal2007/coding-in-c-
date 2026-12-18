#include <bits/stdc++.h>
#include <vector>

using namespace std;

void graph_bfs(vector<vector<int>> adj, int v, int e) {
    queue <int> q;
    vector<bool> visited(v, false);
    q.push(0);
    visited[0] = 1;
    while (q.size() != 0) {
        int x = q.front();
        cout << x << ", ";
        q.pop();
        for(int i = 0; i < adj[x].size(); i ++) {
            if(visited[adj[x][i]] == false) {
                visited[adj[x][i]] = 1;
                q.push(adj[x][i]);
            }
        }
    }
}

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
    graph_bfs(adj, V, E);
    return 0;
}
