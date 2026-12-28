#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int number, maxNumber;
    std::map<int, int> numberCount;
    std::map<int, int> numberOrder;

    std::cin >> number >> maxNumber;

    for (int i = 0; i < number; i++)
    {
        int n;
        std::cin >> n;

        numberCount[n] += 1;

        if (numberOrder.find(n) != numberOrder.end())
        {
            continue;
        }

        numberOrder[n] = i;
    }

    std::vector<std::pair<int, int>> sorted(numberCount.begin(), numberCount.end());
    std::sort(sorted.begin(), sorted.end(),
              [&numberOrder](const auto &a, const auto &b)
              {
                  if (a.second == b.second)
                      return numberOrder.at(a.first) < numberOrder.at(b.first);

                  return a.second > b.second;
              });

    for (std::pair<int, int> &p : sorted)
    {
        for (int i = 0; i < p.second; i++)
        {
            std::cout << p.first << " ";
        }
    }

    return 0;
}
