#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, n;
    cin >> x >> n;

    vector<int> w(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }

    int q;
    cin >> q;

    set<int> st;
    while (q--) {
        int p;
        cin >> p;
        if (st.count(p)) {
            x -= w[p];
            st.erase(p);
        } else {
            x += w[p];
            st.insert(p);
        }
        cout << x << "\n";
    }

    return 0;
}
