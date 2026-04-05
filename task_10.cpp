#include <iostream>
#include <math.h>
using namespace std;
int power(int base,int exp) {
    if (exp ==0) {
        return 1;
    }
    else if (exp==1) {
        return base;
    }
    else {
        int ans = base * power(base,exp-1);
        return ans;
    }
}
int main() {
    cout <<power(2,8)<< endl;
    cout <<power(3,4)<< endl;
}