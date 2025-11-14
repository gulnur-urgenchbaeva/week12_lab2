#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void power (double* n, const int* p) {
    int i = 1;
    double num = *n;
    while (i < *p) {
        *n*=num;
        i++;
    }
}
int main() {
    double num;
    int p;
    cout << "Enter number: ";
    cin >> num;
    cout << "Enter power: ";
    cin >> p;
    power(&num, &p);
    cout << num;
    return 0;
}