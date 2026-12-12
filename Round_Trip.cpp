#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> visited;  
vector<int> parent;
vector<int> cycle;

bool dfs(int v, int p) {
    visited[v] = 1;
    for (int u : adj[v]) {
        if (!visited[u]) {
            parent[u] = v;
            if (dfs(u, v)) return true;
        } else if (u != p) {
            cycle.push_back(u);
            int cur = v;
            while (cur != u) {
                cycle.push_back(cur);
                cur = parent[cur];
            }
            reverse(cycle.begin(), cycle.end());
            return true;
        }
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;
    adj.assign(n, vector<int>());
    visited.assign(n, 0);
    parent.assign(n, -1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        a--; b--; 
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (!visited[i] && dfs(i, -1)) {
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "IMPOSSIBLE\n";
    } else {
        cycle.insert(cycle.begin(),cycle.back());
        cout << cycle.size()<<endl;
        for (int x : cycle) cout << x + 1 << " ";
        cout << "\n";
    }

    return 0;
}