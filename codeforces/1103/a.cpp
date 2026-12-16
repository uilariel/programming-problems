#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {

  ll n, k;
  string s;
  cin >> n >> k;
  cin >> s;
  vector<int> s1;

  for (int i = 0; i < n; i++) {
    s1.push_back(s[i] - '0');
  }

  ll low = 0;
  ll high = k;
  ll last = n - k;
  ll first = k;

  // 110
  // n = 3/ k = 1
  while (high <= n - 1) {
    ll dir = s1[high];
    ll esq = s1[low];

    if (esq == 1) {
      s1[low] = 0;
      s1[high] = (s1[high] + 1) % 2;
    }
    low++;
    high++;
  }
  ll sum = 0;
  for (int i = 0; i < n; i++) {
    sum = sum + s1[i];
  }
  if (sum == 0) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }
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
