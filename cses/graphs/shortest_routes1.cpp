#include <bits/stdc++.h>
#include <climits>
#include <functional>
#include <queue>
using namespace std;
#define ll long long

using Estado = pair<ll, ll>;
const ll INF = LLONG_MAX;
vector<vector<pair<ll, ll>>> adj;
void dijkstra(ll n) {
  vector<ll> dist(n + 1, INF);
  vector<ll> pai(n + 1, -1);
  dist[1] = 0;
  priority_queue<Estado, vector<Estado>, greater<Estado>> fila;
  fila.push({0, 1});
  while (fila.size() > 0) {
    auto topo = fila.top();
    long long d = topo.first;
    long long atual = topo.second;
    fila.pop();
    if (d > dist[atual])
      continue;

    for (int i = 0; i < adj[atual].size(); i++) {
      ll a = adj[atual][i].first;
      ll b = adj[atual][i].second;
      ll nova_dist = d + b;

      if (nova_dist < dist[a]) {
        dist[a] = nova_dist;
        pai[a] = atual;
        fila.push({nova_dist, a});
      }
    }
  }
  for (int i = 1; i < dist.size(); i++)
    cout << dist[i] << " ";
  cout << endl;
}
void solve() {
  ll m, n;
  cin >> n >> m;
  adj.assign(n + 1, vector<pair<ll, ll>>());
  for (int i = 0; i < m; i++) {
    ll n1, n2, peso;
    cin >> n1 >> n2 >> peso;
    adj[n1].push_back({n2, peso});
  }

  dijkstra(n);
}
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  //   cin >> t;
  while (t--)
    solve();

  return 0;
}
