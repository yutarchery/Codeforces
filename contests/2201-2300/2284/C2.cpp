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

ll my_gcd(ll a, ll b) {
  if (a < b) {
    return my_gcd(b, a);
  } else if (a % b == 0) {
    return b;
  } else {
    return my_gcd(b, a % b);
  }
}

ll a, b;
vector<ll> ans;

void calc(ll now_a, ll now_b) {
  if (now_a == now_b) {
    return;
  }
  if (my_gcd(now_a, now_b - now_a) == 1) {
    ans.emplace_back(now_b - now_a);
    return;
  }
  for (ll i = now_b - now_a; i >= 1; i--) {
    if (my_gcd(now_a, i) == 1 && my_gcd(now_a + i, now_b - (now_a + i)) == 1) {
      ans.emplace_back(i);
      calc(now_a + i, now_b);
      return;
    }
  }

  for (ll i = now_b - now_a; i >= 1; i--) {
    if (my_gcd(now_a, i) == 1) {
      ans.emplace_back(i);
      calc(now_a + i, now_b);
      return;
    }
  }

  return;
}

void solve() {
  cin >> a >> b;
  ans.resize(0);
  calc(a, b);

  cout << ans.size() << '\n';
  for (int i = 0; i < ans.size(); i++) {
    cout << ans[i] << (i == ans.size() - 1 ? '\n' : ' ');
  }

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
