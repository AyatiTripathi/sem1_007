#include <iostream>
using namespace std;

void minmax(int a, int b) {
    (a > b) ? cout << "b min" : cout << "a min";
}

int main() {
    int a, b;

    cout << "Input value of a and b: ";
    cin >> a >> b;

    minmax(a, b);

    return 0;
}