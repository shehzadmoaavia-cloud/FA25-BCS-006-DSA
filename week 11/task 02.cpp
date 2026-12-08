
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj[5];
bool visited[5] = {false};

// BFS Traversal
void BFS(int start) {

    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {

        int node = q.front();
        q.pop();

        cout << char(node + 'A') << " ";

        for (int neighbor : adj[node]) {

            if (!visited[neighbor]) {

                visited[neighbor] = true;
                q.push(neighbor);
            }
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

    cout << "BFS Traversal: ";

    BFS(0);

    return 0;
}

