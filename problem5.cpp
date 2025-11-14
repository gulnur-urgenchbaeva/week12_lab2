#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void swap(int* arr1, int* arr2, int size) {
    int temp;
    for (int i = 0; i < size; i++) {
        temp = *arr1;
        *arr1 = *arr2;
        *arr2 = temp;
        arr1++;
        arr2++;
    }

}
int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr1[size];
    int arr2[size];
    cout << "Enter elements of array1: ";
    for (int i = 0; i < size; i++) {
        cin >> arr1[i];
    }
    cout << "Enter elements of array2: ";
    for (int i = 0; i < size; i++) {
        cin >> arr2[i];
    }
    cout << "Swapped: ";
    swap(arr1, arr2, size);
    for (int i = 0; i < size; i++) {
        cout << arr1[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < size; i++) {
        cout << arr2[i] << " ";
    }
    cout << endl;
    return 0;
}