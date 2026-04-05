#include <iostream>
using namespace std;
void generateID() {
    static double id= 1001;
    cout << " your ID is "<< id <<endl;
    id++;

}
int main() {
    generateID();
    generateID();
    generateID();
    generateID();
    generateID();
}