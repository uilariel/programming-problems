#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  vector<bool> folha(n + 1, true);
  folha[1] = false;
  unordered_map<int, int> mp;
  for (ll i = 0; i < n - 1; i++) {
    ll num;
    cin >> num;
    folha[num] = false;
    mp[num]++;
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
