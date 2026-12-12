#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;
    int mx = 0;

    for (int i = 0; i < s.size(); i++) {
        if (!st.empty() && st.top() != s[i]) {
            while (!st.empty()) {
                st.pop();
            }
        }
        st.push(s[i]);
        mx = max(mx, (int)st.size());
    }

    cout << mx << "\n";

    return 0;
}
