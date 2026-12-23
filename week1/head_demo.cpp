#include <iostream>

int main()
{
    int *p = new int;
    *p = 42;
    std::cout << *p << "\n"; // 预测1
    std::cout << p << "\n";  // 预测2：门牌长什么样？
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << "\n"; // 预测3
    return 0;
}