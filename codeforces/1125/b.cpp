#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  string s;
  cin >> n >> s;
  deque<ll> memo;
  ll c2 = 0;
  for (ll i = 0; i < s.size(); i++) {
    if (s[i] == '1') {
      memo.push_back(i + 1);
    }

    if (s[i] == '2' && memo.size() > 0) {
      memo.pop_back();
      memo.push_front(i + 1);
    }
  }
  if (memo.size() <= 0) {
    cout << 0 << endl << endl;
    return;
  }

  vector<ll> resposta;
  cout << memo.size() << endl;
  while (memo.size() > 0) {

    resposta.push_back(memo.front());
    memo.pop_front();
  }

  sort(resposta.begin(), resposta.end());

  for (int i = 0; i < resposta.size(); i++) {
    cout << resposta[i] << " ";
  }

  cout << endl;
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
