#include <iostream>
#include <string>

int main()
{
  std::string sequence{};
  std::cin >> sequence;

  std::string accented{};
  accented.push_back(sequence[0]);

  for (size_t i{}; i < sequence.size(); ++i)
  {
    if (sequence[i] == '|')
    {
      accented.push_back(sequence[i + 1]);
    }
  }

  int aCount{}, cCount{};

  for (char note : accented)
  {
    if (note == 'A' || note == 'D' || note == 'E')
      ++aCount;
    else if (note == 'C' || note == 'F' || note == 'G')
      ++cCount;
  }

  if (aCount > cCount)
    std::cout << "A-mol\n";
  else if (cCount > aCount)
    std::cout << "C-dur\n";
  else
  {
    if (sequence.back() == 'A')
      std::cout << "A-mol\n";
    else
      std::cout << "C-dur\n";
  }

  return 0;
}
