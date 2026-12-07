// Optional C++ route-graph example for project viva / future backend work.
// GitHub Pages cannot execute this C++ file. The published website uses JavaScript.
// Add only verified campus nodes and distances before using this graph.

#include <iostream>
#include <vector>
#include <queue>
#include <limits>
#include <string>
using namespace std;

struct Edge {
    int destination;
    double distanceMeters;
};

class CampusNavigator {
private:
    vector<vector<Edge>> graph;
    vector<string> names;

public:
    explicit CampusNavigator(int totalLocations) {
        graph.resize(totalLocations);
        names.resize(totalLocations);
    }

    void setName(int id, const string& name) {
        if (id >= 0 && id < (int)names.size()) names[id] = name;
    }

    void addVerifiedPath(int from, int to, double distanceMeters) {
        if (from < 0 || to < 0 || from >= (int)graph.size() || to >= (int)graph.size()) return;
        if (distanceMeters <= 0) return; // Do not add guessed distances.
        graph[from].push_back({to, distanceMeters});
        graph[to].push_back({from, distanceMeters});
    }

    void shortestPath(int start, int finish) const {
        const double INF = numeric_limits<double>::infinity();
        vector<double> dist(graph.size(), INF);
        vector<int> parent(graph.size(), -1);
        priority_queue<pair<double,int>, vector<pair<double,int>>, greater<pair<double,int>>> pq;

        dist[start] = 0;
        pq.push({0, start});

        while (!pq.empty()) {
            auto [currentDistance, node] = pq.top();
            pq.pop();
            if (currentDistance != dist[node]) continue;

            for (const Edge& edge : graph[node]) {
                double candidate = currentDistance + edge.distanceMeters;
                if (candidate < dist[edge.destination]) {
                    dist[edge.destination] = candidate;
                    parent[edge.destination] = node;
                    pq.push({candidate, edge.destination});
                }
            }
        }

        if (dist[finish] == INF) {
            cout << "Route not available: verified path data is missing.\\n";
            return;
        }

        cout << "Distance: " << dist[finish] << " meters\\n";
        cout << "Path: ";
        vector<int> path;
        for (int at = finish; at != -1; at = parent[at]) path.push_back(at);
        for (int i = (int)path.size() - 1; i >= 0; --i) {
            cout << names[path[i]];
            if (i) cout << " -> ";
        }
        cout << '\\n';
    }
};

int main() {
    // Example structure only. No unverified campus distances are inserted.
    CampusNavigator campus(3);
    campus.setName(0, "Main Gate");
    campus.setName(1, "Department A");
    campus.setName(2, "Department B");

    // Add paths only after on-site distance/route verification:
    // campus.addVerifiedPath(0, 1, VERIFIED_DISTANCE_IN_METERS);

    campus.shortestPath(0, 2);
    return 0;
}
