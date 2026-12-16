#include <bits/stdc++.h>
#include <iostream>
#include <variant>
using namespace std;

#define ll long long
vector<vector<ll>> adj;
vector<bool> visitado;
vector<ll> cor;

//->setar um node
//->colorir os vizinhos com uma cor
//->colorir os vizinhos dos vizinhos com outra
//->os vizinhos dos vizinhos nao podem se tocar
bool bfs(ll idx) {

  queue<ll> q;
  q.push(idx);
  visitado[idx] = true;
  cor[idx] = 1;
  while (!q.empty()) {
    ll pai = q.front();
    q.pop();

    for (ll i = 0; i < adj[pai].size(); i++) {
      ll filho = adj[pai][i];

      if (visitado[filho] == true) {
        if (cor[filho] == cor[pai]) {
          return false;
        }
        continue;
      }
      visitado[filho] = true;
      cor[filho] = (cor[pai] % 2) + 1;
      q.push(filho);
    }
  }
  return true;
}
void solve() {
  ll n;
  ll m;
  cin >> n >> m;
  adj.assign(n + 1, vector<ll>());
  visitado.assign(n + 1, false);
  cor.assign(n + 1, -1);
  for (int i = 0; i < m; i++) {
    ll c1, c2;
    cin >> c1 >> c2;
    adj[c1].push_back(c2);
    adj[c2].push_back(c1);
  }
  ll val;
  for (int i = 1; i <= n; i++) {
    if (visitado[i] == false) {
      val = bfs(i);
      if (val == false) {
        break;
      }
    }
  }
  if (val) {
    for (int i = 1; i <= n; i++) {
      cout << cor[i] << " ";
    }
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
