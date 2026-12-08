
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {

    int V;
    vector<int>* adj;

public:

    // Constructor
    Graph(int vertices) {

        V = vertices;
        adj = new vector<int>[V];
    }

    // Add Edge
    void addEdge(int u, int v) {

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Display Graph
    void display() {

        cout << "\nGraph Connections:\n";

        for (int i = 0; i < V; i++) {

            cout << i << " -> ";

            for (int x : adj[i]) {
                cout << x << " ";
            }

            cout << endl;
        }
    }

    // Recursive DFS Helper
    void DFSUtil(int v, bool visited[]) {

        visited[v] = true;

        cout << v << " ";

        for (int x : adj[v]) {

            if (!visited[x]) {
                DFSUtil(x, visited);
            }
        }
    }

    // DFS
    void DFS(int start) {

        bool* visited = new bool[V]();

        cout << "\nDFS: ";

        DFSUtil(start, visited);

        delete[] visited;
    }

    // BFS
    void BFS(int start) {

        bool* visited = new bool[V]();

        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "\nBFS: ";

        while (!q.empty()) {

            int v = q.front();
            q.pop();

            cout << v << " ";

            for (int x : adj[v]) {

                if (!visited[x]) {

                    visited[x] = true;
                    q.push(x);
                }
            }
        }

        delete[] visited;
    }

    // Destructor
    ~Graph() {
        delete[] adj;
    }
};

int main() {

    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 4);

    g.display();

    g.DFS(0);

    g.BFS(0);

    return 0;
}

