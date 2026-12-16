#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long
vector<vector<char>> labirinto;
int m1[4] = {-1, 1, 0, 0};
int m2[4] = {0, 0, -1, 1};
char d[4] = {};
ll m;
ll n;

bool valido(int x, int y) {
  return x >= 0 && y >= 0 && x < n && y < m && labirinto[x][y] != '#';
}
vector<vector<ll>> multisource_bfs(vector<pair<ll, ll>> &monstros,
                                   vector<vector<char>> &labirinto, ll n,
                                   ll m) {

  vector<vector<ll>> resposta;
  vector<vector<bool>> visitados(n, vector<bool>(m, false));
  resposta.assign(n, vector<ll>(m, LLONG_MAX));
  queue<pair<ll, ll>> q;
  for (ll i = 0; i < monstros.size(); i++) {
    q.push(monstros[i]);
    ll x = monstros[i].first;
    ll y = monstros[i].second;
    visitados[x][y] = true;
    resposta[x][y] = 0;
  }

  while (q.size() > 0) {
    pair<ll, ll> atual = q.front();
    q.pop();
    ll xa = atual.first;
    ll ya = atual.second;

    for (ll i = 0; i < 4; i++) {
      ll x = atual.first + m1[i];
      ll y = atual.second + m2[i];

      if (valido(x, y) && visitados[x][y] == false) {
        visitados[x][y] = true;
        resposta[x][y] = resposta[xa][ya] + 1;
        q.push({x, y});
      }
    }
  }
  return resposta;
}

vector<vector<ll>> bfs(vector<vector<char>> &labirinto, pair<ll, ll> A, ll n,
                       ll m) {
  queue<pair<ll, ll>> q;
  vector<vector<bool>> visitados(n, vector<bool>(m, false));
  vector<vector<ll>> resposta(n, vector<ll>(m, LLONG_MAX));

  q.push({A.first, A.second});
  visitados[A.first][A.second] = true;
  resposta[A.first][A.second] = 0;
  while (q.size() > 0) {
    ll xa = q.front().first;
    ll ya = q.front().second;
    q.pop();

    for (int i = 0; i < 4; i++) {

      ll x = xa + m1[i];
      ll y = ya + m2[i];

      if (valido(x, y) && visitados[x][y] == false && labirinto[x][y] != 'M') {
        visitados[x][y] = true;
        resposta[x][y] = resposta[xa][ya] + 1;
        q.push({x, y});
      }
    }
  }
  return resposta;
}

vector<vector<ll>> possiveis_caminhos(vector<vector<ll>> &monsters,
                                      vector<vector<ll>> &human, ll n, ll m) {
  vector<vector<ll>> resposta(n, vector<ll>(m, 0));
  for (ll i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      ll pessoa = human[i][j];
      ll monstro = monsters[i][j];

      if (pessoa != LLONG_MAX && (monstro != LLONG_MAX || pessoa < monstro)) {
        resposta[i][j] = 1;
      }
    }
  }

  return resposta;
}
string resposta(vector<vector<ll>> &paths, pair<ll, ll> A, ll n, ll m) {
  ll xa = A.first;
  ll ya = A.second;
  vector<vector<bool>> visitados(n, vector<bool>(m, false));
  vector<vector<ll>> niveis(n, vector<ll>(m, -1));
  niveis[xa][ya] = 0;
  visitados[xa][ya] = true;
  queue<pair<ll, ll>> q;
  q.push({xa, ya});
  pair<ll, ll> save = {-1, -1};
  vector<vector<char>> moves(n, vector<char>(m, 'S'));

  if (xa == 0 || ya == 0 || xa == n - 1 || ya == m - 1) {
    save = {xa, ya};
  }
  while (q.size() > 0) {

    xa = q.front().first;
    ya = q.front().second;
    q.pop();

    for (int i = 0; i < 4; i++) {
      ll x = xa + m1[i];
      ll y = ya + m2[i];

      if (x >= 0 && y >= 0 && y < m && x < n && visitados[x][y] == false) {
        if (paths[x][y] == 1) {
          niveis[x][y] = niveis[xa][ya] + 1;
          visitados[x][y] = true;
          q.push({x, y});

          if (m1[i] == -1) { // se moveu pra baixo
            moves[x][y] = 'U';
          }

          if (m1[i] == 1) {
            moves[x][y] = 'D';
          }

          if (m2[i] == 1) {
            moves[x][y] = 'R';
          }

          if (m2[i] == -1) {
            moves[x][y] = 'L';
          }
          if (x == 0 || y == 0 || x == n - 1 || y == m - 1) {
            save = {x, y};
            break;
          }
        }
      }
    }
  }
  string s;
  ll x1 = save.first;
  ll y1 = save.second;

  if (x1 == -1) {
    return "NO";
  }
  char atual = moves[x1][y1];
  while (atual != 'S') {
    if (atual == 'D') {
      s.push_back('D');
      x1--;
    }

    if (atual == 'L') {

      s.push_back('L');
      y1++;
    }

    if (atual == 'R') {
      s.push_back('R');
      y1--;
    }

    if (atual == 'U') {
      s.push_back('U');
      x1++;
    }

    atual = moves[x1][y1];
  }
  reverse(s.begin(), s.end());
  return s;
}
void solve() {
  vector<pair<ll, ll>> monstros;
  pair<ll, ll> A;
  cin >> n >> m;
  labirinto.assign(n, vector<char>(m));
  for (ll i = 0; i < n; i++) {

    for (ll j = 0; j < m; j++) {
      char c;
      cin >> c;
      labirinto[i][j] = c;
      if (c == 'M') {
        monstros.push_back({i, j});
      }

      if (c == 'A') {
        A = {i, j};
      }
    }
  }

  vector<vector<ll>> monters_path = multisource_bfs(monstros, labirinto, n, m);
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
    }
  }
  vector<vector<ll>> human_path = bfs(labirinto, A, n, m);
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
    }
  }
  vector<vector<ll>> usable_path =
      possiveis_caminhos(monters_path, human_path, n, m);

  string r = resposta(usable_path, A, n, m);

  if (r != "NO") {
    cout << "YES" << endl;
    cout << r.size() << endl;
    cout << r << endl;
  } else {
    cout << r << endl;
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
