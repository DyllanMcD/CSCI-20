#include "object.hpp"

int main() {
    vector<char> v = {'h','e','l','l','o'};
    A obj;
    // obj.load(v);
    // obj.st_print();
    obj.vec_print(v);
    return 0;
}

void A::load(vector<char> input) {
    for(int i=0; i<input.size(); i++){
        st.push(input.at(i));
    }
    return ;
}

void A::st_print() {
    for(;!st.empty();) {
        char top = st.top();
        st.pop();
        printf("%c",top);
    }
    printf("\n");
    return ;
}

void A::vec_print(vector<char> x) {
    
    stack<char> buffer;

    for(int i=0; i<x.size(); i++){
        if (i>=20) { //damage control
            break;
        }   
        st.push(x.at(i));
    }
    
    for(;!st.empty();){
        buffer.push(st.top());
        st.pop();
    }
    st = buffer;

    st_print();
    return ;
}

A::A(){
    st = {};
}