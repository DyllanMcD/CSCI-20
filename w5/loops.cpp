#include <cstdio>

int main(){
    int totalGoal = 100;
    int incrementSize = 10;
    int startingNumber = 0;
    bool check = true;
    while (check) {
        if (totalGoal > startingNumber){startingNumber = incrementSize+startingNumber;}
        else {check = false;}
        std::printf("c is equal to %d \n", c);
    } 
    return 0;
}