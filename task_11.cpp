#include <iostream>
using namespace std;
 double area(int side) {
    int area = side *side;
     return area;
 }
double area(int length, int width ) {
     int area =length*width;
     return area;
 }
double area (double radius) {
      double area =(3.14*radius*radius);
     return area;
 }
int main() {
 cout<< area(4)<<endl;
 cout<< area (34,30)<<endl;
  cout<< area(5.457)<< endl;
 }