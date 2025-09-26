#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    double sum = 0.0;

    cout << "Enter the number of terms (n): ";
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        cout << "1/" << i;
        sum += 1.0 / i;
        if (i < n) {
            cout << " + ";
        }
    }

    cout << endl;
    cout << "The sum is " << std::fixed << std::setprecision(5) << sum << endl;

    return 0;
}