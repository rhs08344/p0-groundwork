#include <iostream>

int main() {
    std::cout << "1+2 = " << 1+2 << "\n";
    int a, b;
    std::cin >> a >> b;
    std::cout << a << "+" << b << "=" << a+b << "\n";

    double z1 = 7 / 2 * 2.0;
    double z2 = 7 / 2.0 * 2;
    std::cout << z1 << " " << z2 << std::endl;   // ← 预测这两行！
    return 0;
}