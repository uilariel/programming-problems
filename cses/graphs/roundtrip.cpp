#include <bits/stdc++.h>
using namespace std;

#define ll long long
vector<vector<ll>> adj;
vector<bool> visited;
vector<ll> parent;
ll cycle_start = -1;
ll cycle_end;
bool c = false;
bool dfs(ll vertice, ll pai) {
  visited[vertice] = true;

  for (ll i = 0; i < adj[vertice].size(); i++) {
    ll filho = adj[vertice][i];

    if (filho == parent[vertice])
      continue;

    if (visited[filho] == true) {
      cycle_start = filho;
      cycle_end = vertice;
      return true;
    }

    visited[filho] = true;
    parent[filho] = vertice;
    if (dfs(filho, parent[filho]))
      return true;
  }

  return false;
}

void solve() {
  ll n, m;
  cin >> n >> m;
  adj.assign(n + 1, vector<ll>());
  visited.assign(n + 1, false);
  parent.assign(n + 1, -1);
  for (ll i = 0; i < m; i++) {
    ll c1;
    ll c2;
    cin >> c1 >> c2;
    adj[c1].push_back(c2);
    adj[c2].push_back(c1);
  }
  for (int i = 1; i <= n; i++) {
    if (visited[i] == false && dfs(i, parent[i])) {
      break;
    }
  }
  if (cycle_start != -1) {
    vector<ll> ciclo;
    for (int i = cycle_end; i != cycle_start;) {
      ciclo.push_back(i);
      i = parent[i];
    }

    ciclo.push_back(cycle_start);
    ciclo.push_back(cycle_end);
    cout << ciclo.size() << endl;
    for (int i = 0; i < ciclo.size(); i++)
      cout << ciclo[i] << " ";
    cout << endl;
  } else {
    cout << "IMPOSSIBLE" << endl;
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  // cin >> t;
  while (t--)
    solve();

  return 0;
}
