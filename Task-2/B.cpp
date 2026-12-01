#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;

    string cap = "", bayz = "";
    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        char c = s[i];

        if (c >= 'a' && c <= 'z')
            c -= 32;

        cap += c;
        bayz += c;
    }

    bayz[0] += 32;

    if (cap == s)
    {
        for (int i = 0; i < n; i++)
            s[i] += 32;
    }
    else if (bayz == s)
    {
        s[0] -= 32;

        for (int i = 1; i < n; i++)
            s[i] += 32;
    }

    cout << s;

    return 0;
}
