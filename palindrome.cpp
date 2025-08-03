#include <iostream>
using namespace std;
int main() {
    int n, num, digit, rev = 0;
	cout << "Enter a number: ";
    cin >> n;
	num = n; 
	while (n > 0) {
        digit = n % 10; 
        rev = (rev * 10) + digit; 
        n = n / 10; 
    }
    if (num == rev) {
        std::cout << num << " is a palindrome number." << std::endl;
    } else {
        std::cout << num << " is not a palindrome number." << std::endl;
    }

    return 0;
}
