#include <iostream>
using namespace std;
int fabonacci(int x) {
    if (x==0 )
        { return 0;}
    else if ( x==1) {
        return 1;
    }
    else
    return     x=fabonacci(x-1)+fabonacci(x-2);

}
int main() {
    cout << fabonacci(10)<< endl;
}