#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
  string s;
  cin >> s;
  queue<char> q;

  for (int i = 0; i < s.size(); i++) {
    // se encontrarmos uma abertura colocamos na pilha
    if (s[i] == '(') {
      q.push('(');
    } else if (s[i] == ')') { // quando encontrarmos o seu fechamentos, nos
                              // damos pop na abertura
      // se encontrarmos um fechamento e a pilha estiver vazia, significa que
      // tem um fechamento extra.
      if (q.empty()) {
        cout << "NO";
        return;
      }
      // se nao tiver erro, nos apenas popamos a pilha
      q.pop();
    }
  }
  // se a pilha estiver vazia, significa que deu certo e eh valido, se nao,
  // significa que temos aberturas a mais.
  if (q.empty()) {
    cout << "YES";
  } else {
    cout << "NO";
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
