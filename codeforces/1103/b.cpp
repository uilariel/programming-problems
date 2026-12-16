#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  int n;
  cin >> n;
  int maxi = -1;
  int mini = 10;

  for (int i = 0; i < n; i++) {
    int num;
    cin >> num;
    mini = min(mini, num);
    maxi = max(maxi, num);
  }

  cout << maxi - mini + 1 << endl;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 0;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
