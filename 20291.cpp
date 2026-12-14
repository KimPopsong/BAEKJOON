#include <iostream>
#include <map>
#include <string>

int main()
{
    int fileNumber;
    std::map<std::string, int> extensions;

    std::cin >> fileNumber;

    for (int i = 0; i < fileNumber; i++)
    {
        std::string file;

        std::cin >> file;

        int dot = file.find('.');

        extensions[file.substr(dot + 1, file.length())] += 1;
    }

    for (auto &ext : extensions)
    {
        std::cout << ext.first << " " << ext.second << std::endl;
    }

    return 0;
}
