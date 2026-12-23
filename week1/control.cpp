#include <iostream>

int main() {
    int score;
    std::cin >> score;

    if (score >= 90)      std::cout << "优秀\n";
    else if (score >= 60) std::cout << "及格\n";
    else                  std::cout << "挂科\n";

    int sum = 0;
    for (int i = 1; i <= 10; i++) {
        sum += i;
    }
    std::cout << "1加到10 = " << sum << "\n";

    int n = 17;
    std::cout << n % 2 << " " << n % 5 << "\n";

    int i = 0;
    while (i < 3) {
        std::cout << i << " ";
        i++;
    }
    std::cout << "\n";
    return 0;
}