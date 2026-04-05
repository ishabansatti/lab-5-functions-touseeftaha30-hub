#include <iostream>
using namespace std;
int main() {
    int x=7;
    int y=6;
    auto sumproduct =[=]() {
        cout << "sum of x and y "<< x+y<< endl;
        cout << "Product of x and y "<< x*y<< endl;
    };
    sumproduct();

}


