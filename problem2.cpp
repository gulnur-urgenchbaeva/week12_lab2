#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int evenCount(const int* a, int size) {
    int count = 0;
    const int* ptr = a;

    for (int i = 0; i < size; i++) {
        if (*ptr % 2 == 0) {
            count++;
        }
        ptr++;
    }
    return count;
}
int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    cout << evenCount(arr, size) << endl;
    return 0;
}