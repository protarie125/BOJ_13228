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

  ll T, x1, y1, floor1, x2, y2, floor2;
  cin >> T;
  while (0 < (T--)) {
    cin >> x1 >> y1 >> floor1 >> x2 >> y2 >> floor2;

    ll ans = floor1 + floor2;
    ans += abs(x1 - x2);
    ans += abs(y1 - y2);
    cout << ans << '\n';
  }

  return 0;
}
