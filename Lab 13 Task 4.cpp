#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int V = 9;
vector<int> adj[V];

void addEdge(int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void BFS(int start) {
    bool visited[V] = {false};
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS: ";
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        cout << current << " ";

        for (int i = 0; i < (int)adj[current].size(); i++) {
            int neighbor = adj[current][i];
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
}

void DFS(int current, bool visited[]) {
    visited[current] = true;
    cout << current << " ";

    for (int i = 0; i < (int)adj[current].size(); i++) {
        int neighbor = adj[current][i];
        if (!visited[neighbor])
            DFS(neighbor, visited);
    }
}

int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);
    addEdge(2, 6);
    addEdge(3, 7);
    addEdge(4, 7);
    addEdge(5, 8);
    addEdge(6, 8);

    BFS(0);

    bool visited[V] = {false};
    cout << "DFS: ";
    DFS(0, visited);
    cout << endl;

    return 0;
}