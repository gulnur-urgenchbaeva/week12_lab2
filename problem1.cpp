#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    const int SIZE = 10;
    float *ptr, arr[SIZE];

    ptr = arr;
    cout << "Enter 10 grades: ";
    while (ptr < arr + SIZE) {
        cin >> *ptr;
        *ptr *=0.3;
        ptr++;
    }
    ptr--;
    while (ptr>=arr) {
        cout << *ptr << " ";
        ptr--;
    }
    return 0;
}