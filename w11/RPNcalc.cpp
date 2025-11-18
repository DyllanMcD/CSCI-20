#include<stack>
#include<cstdio>

using std::stack;
using std::printf;

/*
encode operations: + = 9998, - = 9999, * = 10000
*/

int addition_on_numbers(stack<int> st, int op){
    if( op == 9998) {
        printf("we see another addition");
        return 0;
    }
    else {
        //numbers
        printf("your result is %d", (op + st.top()));
        st.pop();
    }
}

void choice(stack<int> st, int op) {
    if(op == 9998){
        //addition
        int new_op = st.top();
        st.pop();
        addition_on_numbers(st, new_op); 
    }
    else {
        //we see a number
        printf("first number %d, second number %d", op, st.top());

    }

}

int main(){
    stack<int> st;
    st.push(1);
    st.push(1);
    st.push(9998);
    int op = st.top();
    st.pop();
    choice(st, op);


    return 0;
}