#include <bits/stdc++.h>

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
  for (auto &num : nums)
    cin >> num;
  vector<ll> dp(n);
  dp[0] = 0;
  stack<ll> smaller, higher;
  for (int i = 0; i < n; i++) {
    if (i)
      dp[i] = dp[i - 1] + 1;

    while (!smaller.empty() && nums[smaller.top()] < nums[i]) {
      ckmin(dp[i], dp[smaller.top()] + 1);
      smaller.pop();
    }
    if (!smaller.empty()) {
      ckmin(dp[i], dp[smaller.top()] + 1);
      if (nums[smaller.top()] == nums[i]) {
        smaller.pop();
      }
    }
    while (!higher.empty() && nums[higher.top()] > nums[i]) {
      ckmin(dp[i], dp[higher.top()] + 1);
      higher.pop();
    }

    if (!higher.empty()) {
      ckmin(dp[i], dp[higher.top()] + 1);
      if (nums[higher.top()] == nums[i]) {
        higher.pop();
      }
    }
    smaller.push(i);
    higher.push(i);
  }

  cout << dp[n - 1] << "\n";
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
