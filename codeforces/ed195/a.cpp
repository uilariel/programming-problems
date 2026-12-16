#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll ch, ssg;
  cin >> ch >> ssg;

  ll pares = ch / 2;
  ll resposta;
  if (pares >= ssg) {
    resposta = ssg;
  }
  cout << resposta << endl;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
