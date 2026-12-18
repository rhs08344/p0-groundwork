#include <iostream>
#include <iomanip>
double average(int a,int b,int c);

int main() {
    int x,y,z;
        std::cout <<"输入三个整数成绩：";
        std::cin >> x >> y >> z;
        std::cout << std::fixed << std::setprecision(2)
                  << average(x,y,z) << std::endl;
}
double average(int a,int b,int c){
    int sum = a + b + c;
    return sum/3.0;
}   