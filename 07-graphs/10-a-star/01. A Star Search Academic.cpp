#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'

struct Node {
    int id;
    double g, f;
    shared_ptr<Node> par;

    Node(int id, double g, double f, shared_ptr<Node> par) {
        this->id = id;
        this->g = g;
        this->f = f;
        this->par = par;
    }
};

double heuristic(int u, int goal, vector<array<double, 3>> &coords) {
    double dx = coords[u][0] - coords[goal][0];
    double dy = coords[u][1] - coords[goal][1];
    double dz = coords[u][2] - coords[goal][2];

    return sqrt(dx * dx + dy * dy + dz * dz);
}

void astar(vector<array<double, 3>> &coords,
           vector<vector<pair<double, int>>> &adj,
           int start, int goal) {

    // {f, insertion order, current node}
    using State = tuple<double, int, shared_ptr<Node>>;
    priority_queue<State, vector<State>, greater<State>> pq;

    double h = heuristic(start, goal, coords);
    auto src = make_shared<Node>(start, 0, h, nullptr);

    int cnt = 0;
    pq.push({h, cnt++, src});

    vector<double> dist(coords.size(), numeric_limits<double>::infinity());
    dist[start] = 0;

    while (!pq.empty()) {
        auto [f, order, cur] = pq.top();
        pq.pop();

        if (cur->g > dist[cur->id]) {
            continue;
        }

        if (cur->id == goal) {
            double cost = cur->g;
            vector<int> path;

            while (cur != nullptr) {
                path.push_back(cur->id);
                cur = cur->par;
            }

            reverse(path.begin(), path.end());

            cout << "Final Path ";
            for (int i = 0; i < (int)path.size(); i++) {
                cout << path[i];
                if (i != (int)path.size() - 1) {
                    cout << " -> ";
                }
            }

            cout << endl;
            cout << "Path Cost: " << cost << endl;
            return;
        }

        for (auto [w, v] : adj[cur->id]) {
            double new_g = cur->g + w;

            if (new_g < dist[v]) {
                dist[v] = new_g;

                double h = heuristic(v, goal, coords);
                double new_f = new_g + h;

                auto new_node = make_shared<Node>(v, new_g, new_f, cur);
                pq.push({new_f, cnt++, new_node});
            }
        }
    }

    cout << "No Solution Found!!" << endl;
}

int main() {
    FAST_IO;

    /*
        Input format:
        n m
        x y z                 (n lines, coordinates of nodes 0 to n-1)
        u v w                 (m lines, edge from u to v with cost w)
        start goal

        Edges are treated as undirected below.
        For directed edges, remove the second adj[v].push_back(...) line.
    */

    int n, m;
    cin >> n >> m;

    vector<array<double, 3>> coords(n);

    for (int i = 0; i < n; i++) {
        cin >> coords[i][0] >> coords[i][1] >> coords[i][2];
    }

    vector<vector<pair<double, int>>> adj(n);

    for (int i = 0; i < m; i++) {
        int u, v;
        double w;
        cin >> u >> v >> w;

        adj[u].push_back({w, v});
        adj[v].push_back({w, u});
    }

    int start, goal;
    cin >> start >> goal;

    astar(coords, adj, start, goal);

    return 0;
}
