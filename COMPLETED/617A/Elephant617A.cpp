#include <iostream>

int main()
{
    // input/output varibles
    int friendsHouse;
    int minSteps;
    
    std::cin >> friendsHouse;
    
    // event variables
    int fullSteps;
    int partialSteps;
    int extraSteps = 0;
    
    fullSteps = friendsHouse / 5;
    partialSteps = friendsHouse % 5;
    
    if(partialSteps < 5 && partialSteps > 0){
        extraSteps += 1;
    }
    
    minSteps = fullSteps + extraSteps;
    
    std::cout << minSteps;
}