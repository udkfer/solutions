#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
  int w{}, h{};
  std::cin >> w >> h;

  int n{};
  std::cin >> n;

  std::vector<std::pair<int,int>> plates(n);
  for (int i{}; i < n; ++i)
  {
    std::cin >> plates[i].first >> plates[i].second;
  }

  static bool wanted[605][605]{};
  static int best[605][605]{};

  for (auto [wi, hi] : plates)
  {
    wanted[wi][hi] = true;
  }

  for (int w1 = 1; w1 <= w; ++w1)
  {
    for (int h1 = 1; h1 <= h; ++h1)
    {
      if (wanted[w1][h1])
        best[w1][h1] = w1 * h1;
      else
        best[w1][h1] = 0;

      for (int i = 1; i < w1; ++i)
        best[w1][h1] = std::max(best[w1][h1], best[i][h1] + best[w1 - i][h1]);

      for (int j = 1; j < h1; ++j)
        best[w1][h1] = std::max(best[w1][h1], best[w1][j] + best[w1][h1 - j]);
    }
  }

  std::cout << w * h - best[w][h] << '\n';

  return 0;
}
