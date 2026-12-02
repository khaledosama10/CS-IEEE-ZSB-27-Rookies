#include <iostream>
using namespace std;
string lexicographical ( int x , int y )
{   string s1 = string(y, '0' + x);
    string s2 = string(x, '0' + y);
    string s3 ;
     if (s1>=s2){
        s3=s2;
     }
     else {
        s3=s1 ;
     }
 return s3 ;
}
int main()
{
    int a ; cin >> a ;
    int b ; cin >> b ;
    cout << lexicographical(a,b) << endl;
    return 0;
}
