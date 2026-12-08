
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Structure for Edge
struct Edge {
    int src, dest, weight;
};

// Compare edges by weight
bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}

// Find parent
int findParent(int parent[], int node) {

    if (parent[node] == node)
        return node;

    return parent[node] =
           findParent(parent, parent[node]);
}

// Union operation
void unionSet(int parent[], int rank[],
              int u, int v) {

    u = findParent(parent, u);
    v = findParent(parent, v);

    if (rank[u] < rank[v])
        parent[u] = v;

    else if (rank[u] > rank[v])
        parent[v] = u;

    else {
        parent[v] = u;
        rank[u]++;
    }
}

// Kruskal MST
void Kruskal(int V, vector<Edge> edges) {

    sort(edges.begin(), edges.end(), compare);

    int parent[V];
    int rank[V] = {0};

    for (int i = 0; i < V; i++)
        parent[i] = i;

    int totalCost = 0;
    int count = 0;

    cout << "Minimum Spanning Tree:\n";

    for (Edge e : edges) {

        int u = findParent(parent, e.src);
        int v = findParent(parent, e.dest);

        if (u != v) {

            cout << e.src << " - "
                 << e.dest << " : "
                 << e.weight << endl;

            unionSet(parent, rank, u, v);

            totalCost += e.weight;
            count++;

            if (count == V - 1)
                break;
        }
    }

    if (count != V - 1) {
        cout << "Graph is disconnected. MST does not exist.\n";
    }
    else {
        cout << "Total Minimum Cost: "
             << totalCost << endl;
    }
}

int main() {

    int V = 5;

    vector<Edge> edges = {
        {0, 1, 2},
        {0, 3, 6},
        {1, 2, 3},
        {1, 3, 8},
        {1, 4, 5},
        {2, 4, 7},
        {3, 4, 9}
    };

    Kruskal(V, edges);

    return 0;
}

