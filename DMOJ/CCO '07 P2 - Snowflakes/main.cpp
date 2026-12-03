#include <iostream>
#include <array>
#include <vector>
#include <unordered_map>

bool areTwins(const std::array<int,6>& a, const std::array<int,6>& b)
{
  for (int i{}; i < 6; ++i)
  {
    bool cw = true;
    for (int k{}; k < 6; ++k)
      if (a[k] != b[(i + k) % 6])
        cw = false;

    if (cw)
      return true;

    bool ccw = true;
    for (int k{}; k < 6; ++k)
      if (a[k] != b[(i - k + 6) % 6])
        ccw = false;

    if (ccw)
      return true;
  }
  return false;
}

int main()
{
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int n{};
  std::cin >> n;

  std::unordered_map<int, std::vector<std::array<int,6>>> buckets;
  buckets.reserve(n * 2);

  for (int i{}; i < n; ++i)
  {
    std::array<int,6> s{};
    int sum{};

    for (int j{}; j < 6; ++j)
    {
      std::cin >> s[j];
      sum += s[j];
    }

    auto &vec = buckets[sum];

    for (auto &prev : vec)
      if (areTwins(prev, s))
      {
        std::cout << "Twin snowflakes found.\n";
        return 0;
      }

    vec.push_back(s);
  }

  std::cout << "No two snowflakes are alike.\n";

  return 0;
}
