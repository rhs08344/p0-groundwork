#include <iostream>

int main() {
    char c = 'A';
    int big = 2147483647;        // int 能装下的最大值
    unsigned char uc = 255;
    double d = 5.0 / 2;
    int i = 5 / 2;

    std::cout << sizeof(char) << " " << sizeof(int) << " "
              << sizeof(double) << " " << sizeof(bool) << std::endl;
    std::cout << c << " " << (char)(c + 1) << " " << (int)c << std::endl;
    std::cout << big + 1 << std::endl;   // 翻车点①
    std::cout << uc + 1 << std::endl;    // 翻车点②：大多数人猜错！
    std::cout << d << " " << i << std::endl;
    return 0;
}