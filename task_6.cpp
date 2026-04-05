#include <iostream>
using namespace std;
int main() {
    int counter = 0;
    auto increment =[&]() {
    counter++;
        cout<< counter<< endl;
    };
    increment();
    increment();
    increment();
}
