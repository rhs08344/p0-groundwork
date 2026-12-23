#include <iostream>

void myswap(int &a, int &b)
{ // a、b 是调用者变量的别名！
    int tmp = a;
    a = b;
    b = tmp;
}

int main()
{
    int x = 1, y = 2;
    myswap(x, y);
    std::cout << x << " " << y << "\n"; // ← 先预测！
    return 0;
}