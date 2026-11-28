#include <iostream>
#include <string>

int main()
{
  int n{}; 
  std::cin >> n;

  std::string best1_name, best2_name;
  int best1_value = -1, best2_value = -1;

  for(int i{}; i < n; ++i)
  {
    std::string computername{};
    int ram{}, cpu{}, disk{};

    std::cin >> computername >> ram >> cpu >> disk;

    int value = 2*ram + 3*cpu + disk;

    if (value > best1_value || (value == best1_value && computername < best1_name))
    {
      best2_name = best1_name;
      best2_value = best1_value;

      best1_name = computername;
      best1_value = value;
    }
    else if (value > best2_value || (value == best2_value && computername < best2_name))
    {
      best2_name = computername;
      best2_value = value;
    }
  }

  if (n > 0)
    std::cout << best1_name << '\n';
  if (n > 1)
    std::cout << best2_name << '\n';

  return 0;
}
