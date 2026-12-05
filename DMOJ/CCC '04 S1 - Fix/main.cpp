#include <iostream>
#include <string>

bool isPrefix(const std::string& X, const std::string& Y)
{
  if (X.size() > Y.size())
    return false;

  return Y.substr(0, X.size()) == X;
}

bool isSuffix(const std::string& X, const std::string& Y)
{
  if (X.size() > Y.size())
    return false;

  return Y.substr(Y.size() - X.size()) == X;
}

int main()
{ 
  int n{};
  std::cin >> n;

  for(int i{}; i < n; ++i)
  {
    std::string a{};
    std::string b{};
    std::string c{};
    std::cin >> a >> b >> c;

    bool bad = isPrefix(a,b) || isPrefix(b,a) || isPrefix(a,c) || isPrefix(c,a) || isPrefix(b,c) || isPrefix(c,b) || isSuffix(a,b) || isSuffix(b,a) || isSuffix(a,c) || isSuffix(c,a) || isSuffix(b,c) || isSuffix(c,b);

    std::cout << (bad ? "No\n" : "Yes\n");
  }

  return 0;
}
