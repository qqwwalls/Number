#include<iostream>
using namespace std;
#include"Number.h"
int main() {
    Number a(25);
    cout << "a = " << a << endl;

    a++;
    cout << "after a++: " << a << endl;

    ++a;
    cout << "after ++a: " << a << endl;

    a--;
    cout << "after a--: " << a << endl;

    --a;
    cout << "after --a: " << a << endl;

    Number b = a + 10;
    cout << "b = a + 10: " << b << endl;

    Number c = 100 - a;
    cout << "c = 100 - a: " << c << endl;

    Number d;
    cout << "Enter d: ";
    cin >> d;
    cout << "You entered: d = " << d << endl;
	return 0;
}