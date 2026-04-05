#include <iostream>

using namespace std;
void printtype(int){ cout << "Argument is int"<<endl; }
void printtype(double){cout << "Argument is double"<<endl;}
void printtype(char){cout << "Argument is char"<<endl;}
void printtype(string){cout << "Argument is string"<<endl;}
int main() {
    printtype(4);
    printtype(3.15);
    printtype('e');
    printtype("hello");
}