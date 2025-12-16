#include<cstdio>
#include<stack>
#include<vector>

using std::vector;
using std::printf;
using std::stack;

/*
stack claculator built using monolithic object.

This means the object will obsfuscate the structure of evaluation(stack).

This object represents something like a simple calculator taking number and evaluating.

-- Problem: representing number and operation, solved.
we'll use a struct to make a more complex stack holding both operations and "ints".
    out structure houses ||numbers|| for eval and ||character|| operations. 
    the operations will be representd by the following
    - '+' Addition
    - '-' Subtraction
    - '*' Multiplication
    - '/' Division
    - 'e' Evaluated num

-problem: what are the basic operations of this calculator
    binary operators on whicxh two number will be given(a,b)
    -Addition: a + b
    -Subtraction: a - b
    -Multiplication: a * b
    -Division: a / b
    -Evaluation: symbolizes number for evaluation, termination operation.
-problem: what structure defines the equations integrity preserving order.
    stack<dicho> st.
    - stack of type dicho b/c dicho assistsin evaluation

-problem: we need to be able to load a stack(st) in proper order. [unsolved]
    -get data from user
        - How:
        - Where: Constructor(limits object to single use) or function
            - take formatted user data map
-problem: we need a way to evaluate a full stack. [unsolved]

*/

class Calc {
private:
      struct clowns {
        int num;
        char op;
        clowns(int a, char b){
            num = a;
            op = b;
        }
    };
    stack<clowns> clown_bakery;
    int addition(int, int);
    int subtraction(int, int);
    int multiplication(int, int);
    int division(int, int); 
public:
    struct ice_cream {
        int flavor;
        char cone;
        ice_cream(int a, char b) {
            flavor = a;
            cone = b;
        }
    };
    //tol function
    vector<clowns> map_ice_clown(vector<ice_cream>);
    //Calc();

    // -this loads the stack
    void german_village_clown_school(vector<ice_cream>);    
};





