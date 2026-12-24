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

int n;
ll a[int(2e5 + 5)];

ll calc_cost(ll target) {
  ll res = 0;
  for (int i = 1; i <= n; i++) {
    res += abs(a[i] - target);
  }
  return res;
}

void solve() {
  cin >> n;

  ll sum = 0;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    sum += a[i];
  }
  sort(a + 1, a + n + 1);

  ll l = a[1], r = a[n];
  while (r - l > 5) {
    ll now1 = (l * 2 + r) / 3, now2 = (l + r * 2) / 3;

    if (calc_cost(now1) <= calc_cost(now2)) {
      r = now2;
    } else {
      l = now1;
    }
  }

  ll min_costs = 1e18;
  for (ll i = l; i <= r; i++) {
    min_costs = min(min_costs, calc_cost(i));
  }

  cout << min_costs << " " << a[n] - a[1] << '\n';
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
