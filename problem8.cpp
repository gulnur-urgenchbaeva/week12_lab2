#include <iostream>
#include <vector>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
vector<int> addOne(vector<int> &v) {
    int n = int(v.size());
    int carry = 1;

    for (int i = n-1; i >=0; i--) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
        if (carry == 0) {
            break;
        }
    }
    return v;
}
int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    vector<int> res = addOne(v);
    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << "";
    }
    cout << endl;
    return 0;
}