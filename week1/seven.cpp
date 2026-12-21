#include <iostream>
int print_sevens(int limit)
{
    int i;
    int c = 0;
    for (i = 1; i <= limit; i++)
    {
        if (i % 7 == 0)
        {
            std::cout << i << " ";
            c++;
        }
    }
    std::cout << "共" << c << "个";
    return c;
}

int main()
{
    //     int i = 1;
    //     int count = 0;
    //     while( i <= 100){
    //         if(i % 7==0){
    //             std::cout << i << "\n";
    //             count++;
    //             }
    //         i++;
    //     }
    // std::cout << count <<"\n" ;
    print_sevens(50);
    
}