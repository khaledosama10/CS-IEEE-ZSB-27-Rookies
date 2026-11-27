#include <iostream>
using namespace std;
int main()
{
char x ;
int test ; cin >> test ;
for ( int i=1 ; i<=test ; i++){
 cin >> x ;
 if (x=='c' || x=='o' || x=='d' || x=='e' || x=='f' || x=='r' || x=='s' ){
    cout << "YES" << '\n' ;
 }
 else {
    cout << "NO" << '\n' ;
 }
}
    return 0;
}
