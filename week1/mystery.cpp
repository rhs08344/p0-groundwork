#include <iostream>

int mystery(int x)
{
    x = x * 2;
    return x;
}

int main()
{
    int n = 10;
    int r = mystery(n);
    std::cout << n << " " << r << "\n"; // ← 预测这行！
    return 0;
}