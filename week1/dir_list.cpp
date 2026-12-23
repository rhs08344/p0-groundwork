#include <iostream>
#include <filesystem>

int main()
{
    int count = 0;
    for (auto &entry : std::filesystem::directory_iterator("."))
    {   if(entry.path==entry.is_directory)
        std::cout << entry.path() << "\n";
        count++;
    }
    std::cout << "共 " << count << " 个条目\n";
    return 0;
}