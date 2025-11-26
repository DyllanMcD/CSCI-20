#include "calc.hpp"

/*
operations:
    addition = 9996
    subtraction = 9997
    multiplication = 9998
    division = 9999
    modulo = 10000
*/
int main() {
    stack<int> calcStack = {};

    calcStack.push(3);
    calcStack.push(10000);
    calcStack.push(2);
    calcStack.push(9);
    calcStack.push(9996);
    
    calcStack = evaluate(calcStack);
    
    printf("RESULT: %d\n", calcStack.top());
    return 0;
}

stack<int> evaluate (stack<int> calcStack) {
    int x = calcStack.top();
    calcStack.pop();
    if (x == 9996){
        int y = calcStack.top();
        calcStack.pop();
        int z = calcStack.top();
        calcStack.pop();
        if (calcStack.empty()) {
            calcStack.push(addition(y,z));
        }else {
            int temp = calcStack.top();
            calcStack.pop();
            calcStack.push(addition(y,z));
            calcStack.push(temp);
            return evaluate(calcStack);
        }
    }else if (x == 9997){
        int y = calcStack.top();
        calcStack.pop();
        int z = calcStack.top();
        calcStack.pop();
         if (calcStack.empty()) {
            calcStack.push(subtraction(y,z));
        }else {
            int temp = calcStack.top();
            calcStack.pop();
            calcStack.push(subtraction(y,z));
            calcStack.push(temp);
            return evaluate(calcStack);
        }
    }else if(x == 9998){
        int y = calcStack.top();
        calcStack.pop();
        int z = calcStack.top();
        calcStack.pop();
        if (calcStack.empty()) {
            calcStack.push(multiplication(y,z));
        }else {
            int temp = calcStack.top();
            calcStack.pop();
            calcStack.push(multiplication(y,z));
            calcStack.push(temp);
            return evaluate(calcStack);
        }
    }else if(x == 9999){
        int y = calcStack.top();
        calcStack.pop();
        int z = calcStack.top();
        calcStack.pop();
        if (calcStack.empty()) {
            calcStack.push(division(y,z));
        }else {
            int temp = calcStack.top();
            calcStack.pop();
            calcStack.push(division(y,z));
            calcStack.push(temp);
            return evaluate(calcStack);
        }
    }else if(x == 10000){
        int y = calcStack.top();
        calcStack.pop();
        int z = calcStack.top();
        calcStack.pop();
        if (calcStack.empty()) {
            calcStack.push(modulo(y,z));
        }else {
            int temp = calcStack.top();
            calcStack.pop();
            calcStack.push(modulo(y,z));
            calcStack.push(temp);
            return evaluate(calcStack);}
        }else {
        printf("FAILED TO CALCULATE\n");
    }
    return calcStack;
}
int addition (int y, int z)       {return y + z;}
int subtraction (int y, int z)    {return y - z;}
int multiplication (int y, int z) {return y * z;}
int division (int y, int z)       {return y / z;}
int modulo (int y, int z)         {return y % z;}

