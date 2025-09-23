//Libraries included in this code
#include <cstdio> // includes printf library
#include <array> // includes array library
#include <vector> //indcludes vector library
#include <string> //includes string library used ot use strings
#include <iostream>
int main(){
    //Three Different arrays in the way i remember from GO
    int Array1[3] = {0,1,2};
    float Floats[3] = {0.1,0.2,0.3};
    //Three different arrays in the way C++ likes it
    std::array<int, 3> a1 = {1,2,3};
    std::array<float, 3> f1 = {0.1,0.2,0.3};
    std::array<char, 8> s1 = {'H','i',' ','t','h','e','r','e' };
    // std::array<std::string, 2> s2 = {"Hello", "there"};

    std::printf("%i,\n", a1[0]);
    std::printf("%i,\n", a1[1]);
    // std::printf("%s,\n", s1[2]);
    // std::printf("%s,\n", s2.at(1).c_str());

    // Three different vector types
    std::vector<int> v1 ={1,2,3,4,5};
    std::printf("%i,\n", v1.at(0));
  

    return 0;
}