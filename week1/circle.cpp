#include <iostream>
#include <iomanip>

double circle_area(double r);        

int main() {
    double r;
    std::cout << "半径(mm): ";
    std::cin >> r;
    std::cout << std::fixed << std::setprecision(4)
              << circle_area(r) << std::endl;   
              std::cout << "r^2 = " << std::fixed << std::setprecision(2)<<r*r<<std::endl; 
    return 0;
}

double circle_area(double r) {      
    
    return 3.141592653589793 * r * r;
}