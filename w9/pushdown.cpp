#include <cstdio>
#include <vector>

using namespace std;


int main(){
    vector<int> lv = {};
    int totalGoal = 100;
    int incrementSize = 10;
    int startingNumber = 0;
    bool check = true;
        std::printf("Our goal number is %d, And our starting number is %d \n", totalGoal, startingNumber);
    while (check) { 
        if (totalGoal > startingNumber){startingNumber = incrementSize+startingNumber;}
        else {check = false;}
        std::printf("The starting number is now equal to %d \n", startingNumber);
        lv.insert(lv.begin(), startingNumber);
    };
    for (int i = 0; i < lv[i]; ++i){
        printf("%i,",lv[i+1]);
    };
        printf("%i",0);
    return 0;
}