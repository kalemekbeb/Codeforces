#include <iostream>
using namespace std;

int main()
{
    int friendCoordinates;
    int fullSteps;
    int remainingDist;
    int minSteps;
    
    cin >> friendCoordinates;
    
    fullSteps = friendCoordinates / 5;
    remainingDist = friendCoordinates % 5;
    
    if(remainingDist > 0){
        fullSteps++;
    }
    
    cout << fullSteps;
}

