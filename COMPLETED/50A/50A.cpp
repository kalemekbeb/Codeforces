#include <iostream>

int main()
{
    int M = 0;
    int N = 0;
    const int dominoSize = 2;
    int totalDominos;

    std::cin >> M >> N;
    
    totalDominos = (M * N) / dominoSize; 

    std::cout << totalDominos;
}