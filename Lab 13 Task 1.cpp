#include <iostream>
#include <vector>
#include <utility>
using namespace std;

const int V = 4;
vector<pair<int, int> > adj[V];

void addEdge(int u, int v, int weight) {
    // Directed edge: u points to v only.
    adj[u].push_back(make_pair(v, weight));
}

void displayGraph() {
    for (int i = 0; i < V; i++) {
        cout << i << " -> ";
        for (int j = 0; j < (int)adj[i].size(); j++) {
            cout << "(" << adj[i][j].first
                 << ", weight = " << adj[i][j].second << ") ";
        }
        cout << endl;
    }
}

int main() {
    addEdge(0, 1, 5);
    addEdge(0, 2, 3);
    addEdge(1, 2, 2);
    addEdge(2, 3, 4);
    addEdge(3, 1, 1);

    cout << "Directed Weighted Graph:" << endl;
    displayGraph();

    return 0;
}