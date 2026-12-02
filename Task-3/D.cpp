#include <iostream>
using namespace std;
int Base(long long x , int y )
{ int sum=1;
  int z =( x / y ) ;
   while(z>0){
     z =( z / y ) ;
     sum+=1;
   }
return sum;
}
int main()
{ long long n ; cin >> n ;
  int k ; cin >> k ;
    cout << Base(n,k) << '\n' ;
    return 0;
}
