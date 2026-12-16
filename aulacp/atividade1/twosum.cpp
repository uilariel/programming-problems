#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n, x;
  cin >> n;
  cin >> x;
  vector<pair<ll, ll>> v;
  for (int i = 0; i < n; i++) {
    ll n1;
    cin >> n1;
    // aqui estamos criando um vetor de pair<ll,ll> onde o primeiro representa o
    // numero e o segundo o indice, para que assim nós possamos sortar o array e
    // ainda assim preservar os indices.
    v.push_back({n1, i});
  }

  // sortando pelo primeiro elemento do pair.
  sort(v.begin(), v.end());
  // ponteiros do two pointers
  ll low = 0;
  ll high = n - 1;
  ll idx1;
  ll idx2;
  bool achou = false;
  while (low < high) {
    // elemento do low
    ll esq = v[low].first;
    ll dir = v[high].first;
    ll atual = esq + dir;
    // se o numero atual for maior que o q procuramos, nós diminuimos o ponteiro
    // da direita
    if (atual > x) {
      high--;
      continue;
    } // se o atual for menor que o que procuramos, incrementamos o ponteiro da
      // direita
    if (atual < x) {
      low++;
      continue;
    } // se for igual, nos salvamos os indices e saimos do while com o break
    if (atual == x) {
      idx1 = v[low].second;
      idx2 = v[high].second;
      achou = true;
      break;
    }
  }
  if (achou) { // aumentando 1 pra indexar pelo 1;
    cout << idx1 + 1 << " " << idx2 + 1 << endl;
  } else {
    cout << -1 << endl;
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
