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
ll a[int(1e5 + 5)];

set<ll> st;
bool visited[int(1e5 + 5)];

map<int, int> dp;

void prepare() {
  for (ll i = 2; i <= int(1e5); i++) {
    if (visited[i]) {
      continue;
    }
    visited[i] = true;
    for (int j = i; j <= int(1e5); j += i) {
      visited[j] = true;
    }

    ll now = i;
    while (now <= int(1e9)) {
      st.insert(now);
      now *= i;
    }
  }

  return;
}

ll my_gcd(ll a, ll b) {
  if (a < b) {
    return my_gcd(b, a);
  }
  if (a % b == 0) {
    return b;
  } else {
    return my_gcd(b, a % b);
  }
}

int calc_dp(int num) {
  if (dp[num] != 0) {
    return dp[num];
  }

  auto iter = st.lower_bound(num);
  if (*iter == num) {
    dp[num] = num;
    return num;
  }

  while (iter != st.end()) {
    int now = *iter;
    if (my_gcd(now, num) == 1) {
      dp[num] = now;
      return now;
    }
    iter++;
  }

  return -1;
}

void solve() {
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  for (int i = 1; i <= n; i++) {
    cout << calc_dp(a[i]) << (i == n ? '\n' : ' ');
  }

  return;
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  prepare();

  int t;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}
