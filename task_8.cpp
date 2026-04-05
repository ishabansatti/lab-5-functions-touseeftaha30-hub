#include <iostream>
using namespace std;
double accumulate(int value) {
    static double running_total =50;
     running_total =running_total+value ;
    cout<< running_total<< endl;
    return running_total;




}
int main() {
    accumulate(10);
    accumulate(25);
    accumulate(5);
}