#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  ll n;
  cin >> n;
  ll num = n;
  ll sum = n;
  if (num == 1) {
    cout << 1 << endl;
    return;
  }
  while (true) {

    num = num / 2;

    if (num == 1) {
      sum = sum + 1;
      break;
    } else {
      sum = sum + num;
    }
  }

  cout << sum << endl;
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
