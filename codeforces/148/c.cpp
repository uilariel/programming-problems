#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  int counter = 0;
  ll n;
  cin >> n;
  vector<ll> nums(n);
  for (ll i = 0; i < n; i++) {
    cin >> nums[i];
  }

  ll ant = 0;
  ll igual = 0;
  for (ll i = 0; i < n - 1; i++) {
    if (nums[i] < nums[i + 1] && ant != 1) {
      ant = 1;
      counter++;
    }

    if (nums[i] > nums[i + 1] && ant != -1) {
      ant = -1;
      counter++;
    }

    if (nums[i] == nums[i + 1]) {
      igual++;
    }
  }

  if (igual == n - 1) {
    cout << 1 << endl;
    return;
  }
  if (n == 1) {
    cout << 1 << endl;
    return;
  } else if (n == 2) {
    cout << 2 << endl;
    return;
  }

  cout << counter + 1 << endl;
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
