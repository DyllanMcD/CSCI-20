//Libraries included in this code
#include <iostream>
#include <cstdio> // includes printf library
#include <array> // includes array library
#include <vector> //indcludes vector library
<<<<<<< HEAD
int main(){
    // Three different arrays 
    std::array<int, 3> a1 = {1,2,3};
    std::array<float, 3> a2 = {1,2,3};
    std::array<char, 5> a3 = {'H','e','l','l','o'};
=======
#include <string> //includes string library used ot use strings
#include <iostream>

using namespace std;

int main(){
    //Three different arrays 
    array<int, 3> a1 = {1,2,3};
    array<float, 3> a2 = {1,2,3};
    array<char, 5> a3 = {'H','e','l','l','o'};
>>>>>>> 08cb169 (bloon)
    // Three array Prints
    printf("%i,\n", a1[0]);
    printf("%f,\n", a2[0]);
    printf("%c,\n", a3[0]);
    // Three different vector types
    vector<int> v1 ={1,2,3,4,5};
    vector<float> v2 ={1,2,3,4,5};
    vector<char> v3 = {'h','e','l','l','o'};
    // Three vetor prints
    for (int i = 0; i < 5; ++i){
        printf("%i,",v1[i]);
    };
    printf("\n");
    for (int i = 0; i < v3[i]; ++i){
        printf("%c",v3[i]);
    };
    printf("\n");
    printf("%f,\n", v2.at(0));
    return 0;
}
