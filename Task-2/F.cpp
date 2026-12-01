#include <bits/stdc++.h>
using namespace std;

int main() {
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;

    int ans = 0;
    for (int a00 = 1; a00 <= 28; a00++) {
        for (int a01 = 1; a01 <= 28; a01++) {
            for (int a10 = 1; a10 <= 28; a10++) {
                for (int a11 = 1; a11 <= 28; a11++) {

                    int a02 = h1 - a00 - a01;
                    int a12 = h2 - a10 - a11;
                    int a20 = w1 - a00 - a10;
                    int a21 = w2 - a01 - a11;
                    int a22 = h3 - a20 - a21;

                    if (a02 >= 1 && a12 >= 1 && a20 >= 1 && a21 >= 1 && a22 >= 1) {

                        if (a02 + a12 + a22 == w3) {
                            ans+=1;
                        }
                    }
                }
            }
        }
    }

    cout << ans << endl;
    return 0;
}
