#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
bool is_mirrored(const int* a, const int* b, int size) {
    for (int i = 0; i < size; i++) {
        if (*a!=*b) {
            return false;
        }
        a++;
        b--;
    }
    return true;
}
int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int arr1[n];
    int arr2[n];
    cout << "Enter arr1 elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }
    cout << "Enter arr2 elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }
    cout << is_mirrored(arr1, &arr2[n-1], n) << endl;
    return 0;
}