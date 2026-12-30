#include <iostream>
#include <queue>
#include <vector>
#include <functional>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int size;
    std::priority_queue<int, std::vector<int>, std::greater<int>> priorityQueue;

    std::cin >> size;

    for (int i = 0; i < size * size; i++)
    {
        int temp;

        std::cin >> temp;

        priorityQueue.push(temp);

        if (priorityQueue.size() > size)
        {
            priorityQueue.pop();
        }
    }

    std::cout << priorityQueue.top() << std::endl;

    return 0;
}
