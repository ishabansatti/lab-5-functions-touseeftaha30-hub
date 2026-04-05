#include <iostream>
using namespace std;

int calculate(int a, int b, char c) {
    if (c == '+') return a + b;
    else if (c == '-') return a - b;
    else if (c == '*') return a * b;
    else if (c == '/') {
        if (b == 0) cout << "invalid operation" << endl;
        else return a / b;
    }
    return 0;
}

double calculate(double a, double b, char c) {
    if (c == '+') return a + b;
    else if (c == '-') return a - b;
    else if (c == '*') return a * b;
    else if (c == '/') {
        if (b == 0) cout << "invalid operation" << endl;
        else return a / b;
    }
    return 0;
}

void total_calc() {
    static int x = 0;
    x++;
    cout << "Calculation no " << x << endl;
}

int main() {
    auto absolute = [](int x, int y) {
        int t = x - y;
        if (t < 0) return -t;
        else return t;
    };

    cout << calculate(3.45, 4.4, '+') << endl;
    total_calc();
    cout << calculate(4, 2, '/') << endl;
    total_calc();
    cout << absolute(4, 11) << endl;
    total_calc();
}