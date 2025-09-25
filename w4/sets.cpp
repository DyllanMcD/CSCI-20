//Libraries included in this code
#include <cstdio> // includes printf library
#include <array> // includes array library
#include <vector> //indcludes vector library
#include <string> //includes string library used ot use strings
#include <iostream>
int main(){
    //Three different arrays 
    std::array<int, 3> a1 = {1,2,3};
    std::array<float, 3> a2 = {1,2,3};
    std::array<char, 5> a3 = {'H','e','l','l','o'};
    // Three array Prints
    std::printf("%i,\n", a1[0]);
    std::printf("%f,\n", a2[0]);
    std::printf("%c,\n", a3[0]);
    // Three different vector types
    std::vector<int> v1 ={1,2,3,4,5};
    std::vector<float> v2 ={1,2,3,4,5};
    std::vector<char> v3 = {'a','b','c','d','e'};
    // Three vetor prints
    std::printf("%i,\n", v1.at(0));
    std::printf("%f,\n", v2.at(0));
    std::printf("%c,\n", v3.at(0));

    return 0;
}