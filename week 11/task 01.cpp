
#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[5];
bool visited[5] = {false};

// Recursive DFS
void DFS(int node) {

    visited[node] = true;

    cout << char(node + 'A') << " ";

    for (int neighbor : adj[node]) {

        if (!visited[neighbor]) {
            DFS(neighbor);
        }
    }
}

int main() {

    // Creating Graph
    adj[0].push_back(1); // A-B
    adj[0].push_back(2); // A-C
    adj[1].push_back(3); // B-D
    adj[1].push_back(4); // B-E
    adj[2].push_back(4); // C-E

    cout << "DFS Traversal: ";

    DFS(0);

    return 0;
}

