#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    if (n % 4 != 0 && n % 4 != 3) {
        cout << "NO\n";
        return 0;
    }
    cout << "YES\n";
    set<int> s1, s2;
    int start = 1;
    if (n % 4 == 3) {
        s1.insert(1);
        s1.insert(2);
        s2.insert(3);
        start = 4;
    }
    for (int i = start; i <= n; i += 4) {
        s1.insert(i);
        s1.insert(i + 3);
        s2.insert(i + 1);
        s2.insert(i + 2);
    }
    cout << s1.size() << "\n";
    for (auto it = s1.begin(); it != s1.end(); it++) {
        if (it != s1.begin()) cout << " ";
        cout << *it;
    }
    cout << "\n";
    cout << s2.size() << "\n";
    for (auto it = s2.begin(); it != s2.end(); it++) {
        if (it != s2.begin()) cout << " ";
        cout << *it;
    }
    cout << "\n";
    return 0;
}
