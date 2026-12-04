#include <iostream>
#include <vector>
#include <array>
#include <algorithm>
#include <climits>

int main()
{
  int n{};
  std::cin >> n;

  std::vector<std::array<int,3>> boxes(n);
  for(int i{}; i < n; ++i)
  {
    int a{}, b{}, c{};
    std::cin >> a >> b >> c;

    boxes[i] = {a, b, c};
    std::sort(boxes[i].begin(), boxes[i].end());

  }

  int m{};
  std::cin >> m;

  std::vector<std::array<int,3>> items(m);
  for(int i{}; i < m; ++i)
  {
    int a{}, b{}, c{};
    std::cin >> a >> b >> c;

    items[i] = {a, b, c};
    std::sort(items[i].begin(), items[i].end());

  }

  std::vector<int> volume(n);

  for (int i{}; i < m; ++i)
  {
    int best = INT_MAX;
    for (int j{}; j < n; ++j)
    {
      if (items[i][0] <= boxes[j][0] && items[i][1] <= boxes[j][1] && items[i][2] <= boxes[j][2])
      {
        int vol = boxes[j][0] * boxes[j][1] * boxes[j][2];
        if (vol < best)
          best = vol;
      }
    }

    if (best == INT_MAX)
      std::cout << "Item does not fit.\n";
    else
      std::cout << best << "\n";
  }

  return 0;
}
