#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    const double* ptr1 = arr1;
    const double* ptr2 = arr2;
    double* ptrSum = sum;
    for (int i = 0; i < size; i++) {
        *ptrSum = *ptr1 + *ptr2;
        ptr1++;
        ptr2++;
        ptrSum++;
    }

}
int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    double arr1[size];
    double arr2[size];
    cout << "Enter arr1 elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr1[i];
    }
    cout << "Enter arr2 elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr2[i];
    }
    double sum[size];
    sumArrays(arr1, arr2, sum, size);
    cout << "Arr1 elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr1[i] << " ";
    }
    cout << endl;
    cout << "Arr2 elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr2[i] << " ";
    }
    cout << endl;
    cout << "Sum array elements: ";
    for (int i = 0; i < size; i++) {
        cout << sum[i] << " ";
    }
    cout << endl;
    return 0;
}