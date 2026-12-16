#include <bits/stdc++.h>
using namespace std;

#define ll long long

vector<ll> prefixsum(string &s) {
  ll n = s.size();
  vector<ll> resp;
  resp.push_back(0);
  ll counter = 0;
  for (ll i = 0; i < n; i++) {

    if (s[i] == '1') {
      counter++;
      resp.push_back(counter);
    } else {
      resp.push_back(counter);
    }
  }

  return resp;
}

vector<ll> sufixsum(string &s) {}

void solve() {
  // numero de zeros;
  //

  ll n;
  ll q;
  string s;
  cin >> n >> q;
  cin >> s;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  //  cin >> t;
  while (t--)
    solve();

  return 0;
}
