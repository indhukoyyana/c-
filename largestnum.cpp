#include<iostream>
using namespace std;

int main() {
    int num1, num2, num3;
    cout << "Enter the 3 numbers: ";
    cin >> num1 >> num2 >> num3;

    if (num1 >= num2 && num1 >= num3) {
        cout << "Number1 is the largest" << endl;
    }
    else if (num2 >= num1 && num2 >= num3) {
        cout << "Number2 is the largest" << endl;
    }
    else {
        cout << "Number3 is the largest" << endl;
    }

    return 0;
}

