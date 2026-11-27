#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Directed multigraph: parallel flights and a self-loop are allowed.
int main() {
    vector<string> cities;
    cities.push_back("Lahore");
    cities.push_back("Karachi");
    cities.push_back("Islamabad");
    cities.push_back("Miami");

    vector<pair<int, int> > adj[4];

    // Two separate daily flights: Lahore -> Karachi.
    adj[0].push_back(make_pair(1, 1)); // Flight 1
    adj[0].push_back(make_pair(1, 2)); // Flight 2

    // Miami sightseeing trip: self-loop.
    adj[3].push_back(make_pair(3, 3));

    cout << "Airline Routes Graph:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << cities[i] << " -> ";
        for (int j = 0; j < (int)adj[i].size(); j++) {
            int destination = adj[i][j].first;
            int flight = adj[i][j].second;
            cout << cities[destination] << " (Flight " << flight << ") ";
        }
        cout << endl;
    }
    return 0;
}