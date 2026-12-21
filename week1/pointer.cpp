#include <iostream>

int main()
{
    int n = 10;
    int *p = &n;

    std::cout << n << "\n";                                 // 预测1
    std::cout << p << "\n";                                 // 预测2（长什么样？）
    std::cout << *p << "\n";                                // 预测3
    std::cout << sizeof(p) << " " << sizeof(int *) << "\n"; // 预测4
    std::cout << (p == &n) << "\n";                         // p 里存的 == &n 产出的？
    std::cout << (*p == n) << "\n";                         // *p 产出的 == n 的值？
    std::cout << p << "\n";                                 // p 肚子里存的门牌号（n 的家）
    std::cout << &p << "\n";                                // p 自己家的门牌号！
    *p = 99;
    std::cout << n << "\n"; // 预测5：我没碰 n，它变了吗？
    return 0;
}