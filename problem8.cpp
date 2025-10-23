#include <iostream>
using namespace std;
int sumOfDigits(int n) {

    if (n == 0) {
        return 0;
    }else {
        return (n % 10) + sumOfDigits(n / 10);
    }
}

int main() {
    int number;

   cout << "Enter a number: ";
   cin >> number;
    int sum = sumOfDigits(number);

cout << "Sum of digits of " << number << " is: " << sum << endl;

    return 0;
}