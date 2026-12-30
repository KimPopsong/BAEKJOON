#include <iostream>
#include <set>
#include <unordered_map>
#include <string>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int problemNumber, commandNumber;
    std::set<std::pair<int, int>> problems;
    std::unordered_map<int, int> difficulties;

    std::cin >> problemNumber;

    for (int i = 0; i < problemNumber; i++)
    {
        int number, difficulty;

        std::cin >> number >> difficulty;

        problems.emplace(difficulty, number);
        difficulties[number] = difficulty;
    }

    std::cin >> commandNumber;

    for (int i = 0; i < commandNumber; i++)
    {
        int firstCommand, secondCommand;
        std::string command;

        std::cin >> command >> firstCommand;

        if (command == "recommend")
        {
            if (firstCommand == 1)
            {
                std::cout << problems.rbegin()->second << '\n';
            }

            else // 가장 쉬운 문제
            {
                std::cout << problems.begin()->second << '\n';
            }
        }

        else if (command == "add")
        {
            std::cin >> secondCommand;

            problems.emplace(secondCommand, firstCommand);
            difficulties[firstCommand] = secondCommand;
        }

        else // 제거
        {
            problems.erase({difficulties[firstCommand], firstCommand});
            difficulties.erase(firstCommand);
        }
    }

    return 0;
}
