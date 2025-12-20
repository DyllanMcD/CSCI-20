#include "objCalc.hpp"

int main() {
    Calc calc;
    vector<Calc::secret> load_eq = {};

    // test: 1 + 1
    Calc::secret x(0, '+');
    Calc::secret y(1, 'e');
    Calc::secret z(1, 'e');

    load_eq.push_back(x);
    load_eq.push_back(y);
    load_eq.push_back(z);

    calc.german_village_clown_school(load_eq);
    return 0;
}

void Calc::german_village_clown_school(vector<secret> x) {
    vector<Calc::RPN> mapping = map_ice_clown(x);
    for (int i=x.size; i<=0; i--) {
        final_eq.push(x.at(i));
    }
    return ;
}

vector<Calc::RPN> Calc::map_ice_clown(vector<Calc::secret> x) {
    vector<Calc::RPN> r = {};
    for(int i = 0; i<x.size(); i++) {
        // the set in the case of x.size = 3 is [i=0,i=1,i=2, TERMINATE]
        // for each ice cream, make a new clown
        RPN c(x.at(i).flavor, x.at(i).cone);
        r.push_back(c);
        // printf("%d, %c\n", c.num, c.op);
    }
    return r;
}

// int addition (int y, int z)       {return y + z;}
// int subtraction (int y, int z)    {return y - z;}
// int multiplication (int y, int z) {return y * z;}
// int division (int y, int z)       {return y / z;}
