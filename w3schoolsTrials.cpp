#include <iostream>

using namespace std;

int main(){
    int items = 50;
    double cost_per_item = 9.99;
    double total_cost = items + 50;

    cout << total_cost << "\n";

    // cout << 25 % 2.5;  this gives an error because the modulo operator does not --->
    // know how to handle double or floating point numbers. it only deals with integers and long
    // so for this to be able to work the (fmod) from the <cmath> library needs to be used

    return 0;
}
