#include <iostream>
using namespace std;

void restorePeaks(int r[], int size, int k) {
    for (int i = size - 2; i >= 1; i -= 2) {
        if (k > 0 && r[i] - 1 > r[i - 1] && r[i] - 1 > r[i + 1]) {
            r[i]--;
            k--;
        }
    }
}

int main() {
    int n, k;
    cin >> n >> k;

    int size = 2 * n + 1;
    int r[205];

    for (int i = 0; i < size; i++) {
        cin >> r[i];
    }

    restorePeaks(r, size, k);

    for (int i = 0; i < size; i++) {
        cout << r[i] << " ";
    }

    return 0;
}
