#include "opers.h"
#include <iostream>

using namespace std;

int main() {
    int x = 10, y = 3;
    
    cout << "Calculator Demo:" << endl;
    cout << x << " + " << y << " = " << add(x, y) << endl;
    cout << x << " - " << y << " = " << subtract(x, y) << endl;
    cout << x << " * " << y << " = " << multiply(x, y) << endl;
    cout << x << " / " << y << " = " << divide(x, y) << endl;
    
    return 0;
}