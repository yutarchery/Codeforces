#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
typedef pair<int, int> Pii;
typedef pair<int, ll> Pil;
typedef pair<ll, ll> Pll;
typedef pair<ll, int> Pli;
typedef vector<vector<ll>> Mat;
#define fi first
#define se second
const ll MOD = 1e9 + 7;
const ll MOD2 = 998244353;
const ll MOD3 = 1812447359;
const ll INF = 1ll << 62;
const double PI = 2 * asin(1);
void yes() { cout << "yes\n"; }
void no() { cout << "no\n"; }
void Yes() { cout << "Yes\n"; }
void No() { cout << "No\n"; }
void YES() { cout << "YES\n"; }
void NO() { cout << "NO\n"; }

int n, m;
char p[105], q[105];

int used[26];

void solve() {
  fill(used, used + 26, 0);

  cin >> n >> m;

  for (int i = 1; i <= n; i++) {
    cin >> p[i];
    used[p[i] - 'a']++;
  }
  for (int i = 1; i <= m; i++) {
    cin >> q[i];
    used[q[i] - 'a']--;
  }

  for (char c = 'a'; c <= 'z'; c++) {
    if (c == 's' || c == 'i' || c == 'x') {
      if (used[c - 'a'] != 1) {
        NO();
        return;
      }
    } else {
      if (used[c - 'a'] != 0) {
        NO();
        return;
      }
    }
  }

  YES();
  return;
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  int t;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}
