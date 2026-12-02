#include <iostream>
#include <iomanip>
using namespace std;

double bankbalance(int x, double y) {
    double Fees = 0.5;
    if (x % 5 == 0 && y >= x + Fees) {
        return y - x - Fees;
    }
    return y;
}
int main() {
    int X;
    double Y;
    cin >> X >> Y;
    cout << fixed << setprecision(2) << bankbalance(X, Y) << endl;
    return 0;
}
