#include <bits/stdc++.h>
#include <string_view>

using namespace std;

using ll = long long;
using ar = array<int, 2>;
using db = double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())

template <typename T> bool ckmin(T &a, const T &b) {
  if (b < a) {
    a = b;
    return true;
  }
  return false;
}

template <typename T> bool ckmax(T &a, const T &b) {
  if (b > a) {
    a = b;
    return true;
  }
  return false;
}

static constexpr long long MOD = 1'000'000'007LL;

vector<int> z_function(string_view s) {
  int n = sz(s);
  vector<int> z(n);
  int l = 0, r = 0;
  z[0] = 0;
  for (int i = 1; i < n; i++) {
    if (i < r) {
      z[i] = min(r - i, z[i - l]);
    }

    while (z[i] + i < n && s[z[i]] == s[i + z[i]]) {
      z[i]++;
    }
    if (z[i] + i > r) {
      l = i;
      r = z[i] + i;
    }
  }
  return z;
}

long long fastpowmod(ll a, ll b) {
  int res = 1;
  while (b > 0) {
    if (b & 1) {
      res = (res * a) % MOD;
    }
    b >>= 1;
    a = (a * a) % MOD;
  }
  return res;
}

void solve() {
  int n, m;
  cin >> n >> m;
  string p;
  cin >> p;
  vector<ll> pos(m);
  for (auto &x : pos)
    cin >> x;

  ll sub = pos.size() ? p.size() : 0;
  auto z = z_function(p);

  ll l = p.size();
  for (int i = 1; i < m; i++) {
    ll d = pos[i] - pos[i - 1];
    if (d < l && z[d] < l - d) {
      cout << 0 << "\n";
      return;
    }
    sub += min(l, d);
  }

  cout << fastpowmod(26, 1LL * n - sub) << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  // cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}
