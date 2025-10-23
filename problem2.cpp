#include <iostream>
using namespace std;
void printNaturalNumbers(int n) {
    if (n > 50) {
        return;
    }
    cout << n << " ";
    printNaturalNumbers(n + 1);
}

int main() {
   cout << "First 50 natural numbers:" << endl;

    printNaturalNumbers(1);
   cout <<endl;
    return 0;
}