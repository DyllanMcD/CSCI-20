#include<stack>
#include<cstdio>

using std::stack; 
using std::printf;

/*
stack arithmatic 
single stack

encode all operations b/c sstack of int

ops:
    addition = 9996
    subtraction = 9997
    multiplication = 9998
    division = 9999
    modulo = 10000
*/

int main();

int addition (int, int);
int subtraction (int, int);    
int multiplication (int, int); 
int division (int, int);       
int modulo (int, int);     

stack<int> evaluate(stack<int>);

