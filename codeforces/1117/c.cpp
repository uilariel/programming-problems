#include <bits/stdc++.h>
using namespace std;

#define ll long long
vector<vector<ll>> vec;
vector<bool> cameras;
void solve() {
  ll n;
  cin >> n;
  vec.assign(n + 1, vector<ll>());
  cameras.assign(n + 1, false);
  vector<ll> cams;
  for (ll i = 0; i < n - 1; i++) {
    ll num;
    cin >> num;
    vec[num].push_back(i + 1);
  }

  ll c;
  cin >> c;

  for (ll i = 0; i < c; i++) {
    ll ca;
    cin >> ca;
    cameras[ca] = true;
  }

  for (ll i = 0; i < vec.size(); i++) {
    if (cameras[i] == true) {
      cams.push_back(i);
    }
    for (int j = 0; j < vec[i].size(); j++) {
      ll idx = vec[i][j];
      if (cameras[i] == true) {

        if (cameras[idx] == true) {
          cams.push_back(idx);
        }
      } else {
        if (vec[idx].size() == 0) {

          cams.push_back(idx);
        } else {
          continue;
        }
      }
    }
  }

  cout << cams.size() << " ";

  for (int i = 0; i < cams.size(); i++) {

    cout << cams[i] << " ";
  }

  cout << endl << endl;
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
