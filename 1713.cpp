#include <iostream>
#include <vector>
#include <algorithm>

class Candidate
{
public:
    int studentNumber, recommendCount, recommendTime;

    Candidate(int studentNumber, int recommendCount, int recommendTime)
        : studentNumber(studentNumber),
          recommendCount(recommendCount),
          recommendTime(recommendTime)
    {
    }
};

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int frameNumber, recommendNumber;
    std::vector<Candidate> candidates;

    std::cin >> frameNumber;
    std::cin >> recommendNumber;

    for (int i = 0; i < recommendNumber; i++)
    {
        int studentNumber;

        std::cin >> studentNumber;

        bool isExists = false;
        for (auto &candidate : candidates)
        {
            if (candidate.studentNumber == studentNumber)
            {
                isExists = true;
                candidate.recommendCount += 1;

                break;
            }
        }

        if (isExists)
        {
            continue;
        }

        if (candidates.size() >= frameNumber)
        {
            auto removeIter = candidates.begin();

            for (auto it = candidates.begin(); it != candidates.end(); it++)
            {
                if (it->recommendCount < removeIter->recommendCount)
                {
                    removeIter = it;
                }

                else if (it->recommendCount == removeIter->recommendCount && it->recommendTime < removeIter->recommendTime)
                {
                    removeIter = it;
                }
            }

            candidates.erase(removeIter);
        }

        candidates.emplace_back(studentNumber, 1, i);
    }

    std::sort(candidates.begin(), candidates.end(),
              [](const Candidate &a, const Candidate &b)
              {
                  return a.studentNumber < b.studentNumber;
              });

    for (const auto &candidate : candidates)
    {
        std::cout << candidate.studentNumber << ' ';
    }
}
