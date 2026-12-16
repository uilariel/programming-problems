#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  vector<ll> chocolates(n);
  for (int i = 0; i < n; i++) {
    cin >> chocolates[i];
  }
  ll sum = 0;
  vector<ll> psum;
  psum.push_back(0);
  // prefix sum;
  //
  cout << "psum loop" << endl;
  for (int i = 0; i < n; i++) {
    sum = chocolates[i] + sum;
    psum.push_back(sum);
  }

  cout << "fodase" << endl;
  vector<ll> ssum;
  sum = 0;

  // sufixsum
  for (int i = n - 1; i >= 0; i++) {
    sum = chocolates[i];
    ssum.push_back(sum);
  }
  cout << "fodase2" << endl;
  reverse(ssum.begin(), ssum.end());
  ssum.push_back(0);
  cout << 33 << endl;
  ll r1;
  ll r2;
  ll diff = LLONG_MAX;
  for (int i = 1; i < ssum.size() - 1; i++) {
    ll atual = abs(psum[i - 1] - ssum[i + 1]);
    ll catual = chocolates[i];
    if (atual < diff) {
      if (psum[i - 1] <= ssum[i + 1]) {
        r1 = i;
        r2 = n - i;
      } else {
        r1 = i - 1;
        r2 = n - i + 1;
      }
    }
  }

  cout << r1 << " " << r2 << endl;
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
