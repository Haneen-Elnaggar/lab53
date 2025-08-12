
#include <iostream>
using namespace std;

int main()
{
    int num1, num2, * ptr1, * ptr2;

    ptr1 = &num1;
    ptr2 = &num2;

    cout << "enter number1: ";
    cin >> *ptr1;

    cout << "enter number2: ";
    cin >> *ptr2;

    if (*ptr1 > *ptr2) {
        cout << *ptr1 << " is the maximum number " << endl;
    }
    else if (*ptr1 < *ptr2) {
        cout << *ptr2 << " is the maximum number " << endl;
    }
    else {
        cout << " numbers are equal " << endl;
    }
}

