#include <iostream>
using namespace std;

#define MAX 100

int adj[MAX][MAX];   
int vertices, edges;

int main() {
    cout << "Enter number of vertices: ";
    cin >> vertices;

    cout << "Enter number of edges: ";
    cin >> edges;

    for(int i = 0; i < vertices; i++) {
        for(int j = 0; j < vertices; j++) {
            adj[i][j] = 0;
        }
    }

    cout << "Enter edges (u v):" << endl;

    for(int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        adj[u][v] = 1;
        adj[v][u] = 1;

    }

    cout << "Adjacency Matrix:" << endl;

    for(int i = 0; i < vertices; i++) {
        for(int j = 0; j < vertices; j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
