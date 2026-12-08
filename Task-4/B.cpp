#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        int a = 0, b = 0;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                a = i;
                n /= i;
                break;
            }
        }
        if (a != 0) {
            for (int i = a + 1; i * i <= n; i++) {
                if (n % i == 0) {
                    b = i;
                    n /= i;
                    break;
                }
            }
        }
        int c = n;
        if (b != 0 && c > b) {
            cout << "YES" << '\n';
            cout << a << " " << b << " " << c << '\n';
        } else {
            cout << "NO" << '\n';
        }
    }

    return 0;
}
