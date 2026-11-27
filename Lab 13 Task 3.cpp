#include <iostream>
#include <string>
using namespace std;

// Simple directed graph: no self-loops or duplicate edges.
int main() {
    const int V = 4;
    string person[V] = {"A", "B", "C", "D"};
    int adj[V][V] = {0};

    // A knows B, D knows A, A knows C, and C knows B.
    adj[0][1] = 1;
    adj[3][0] = 1;
    adj[0][2] = 1;
    adj[2][1] = 1;

    cout << "Classroom Names Graph:" << endl;
    for (int i = 0; i < V; i++) {
        cout << person[i] << " -> ";
        for (int j = 0; j < V; j++) {
            if (adj[i][j] == 1)
                cout << person[j] << " ";
        }
        cout << endl;
    }
    return 0;
}