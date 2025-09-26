#include <iostream>
using namespace std;
int main() {
    int height;
    cout << "Input: ";
    cin >> height;

    if (height == 0) {
        cout << "Output: The depth is 0" << endl;
        return 0;
    }

    cout << "Output:" << endl;
    for (int i = 1; i <= height; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout << i;
        }
        cout << endl;
    }

    return 0;
}