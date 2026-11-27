#include <iostream>
using namespace std;
int main()
{
    int N ;
    cin >> N ;
    int last = N%100 ;
    if (last<=10){
        cout << 0 << last << '\n' ;
    }
    else {
        cout << last << '\n' ;
    }
    return 0;
}

