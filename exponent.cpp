#include <iostream>
using namespace std;

int expo(int x,int y) {
    int t = 1;

    for (int i = 0; i != y; i++) {
        t *= x;
    }
    return t;
}

int main() {
    int num1, num2;

    cout << "Enter your numbers!" << endl
         << "Base number: ";
    cin >> num1;

    cout << "Power number: ";
    cin >> num2;

    int result = expo(num1, num2);
    cout << "Your result is " << result;

    return 0;
}