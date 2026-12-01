#include <bits/stdc++.h>
#include <pthread.h>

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

void solve() {
  int n;
  cin >> n;
  vector<ll> nums(n);

  for (auto &x : nums)
    cin >> x;

  ll curr_sum = nums[0], max_sum = nums[0];

  for (int i = 1; i < n; i++) {
    curr_sum = max(nums[i], curr_sum ^ nums[i]);
    max_sum = max(max_sum, curr_sum);
  }

  cout << max_sum << "\n";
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
