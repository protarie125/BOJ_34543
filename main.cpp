#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N, W;
  cin >> N >> W;

  ll ans = N * 10;
  if (3 <= N) ans += 20;
  if (5 <= N) ans += 50;
  if (1000 < W) ans -= 15;

  if (ans < 0) ans = 0;
  cout << ans;

  return 0;
}
