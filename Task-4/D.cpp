#include <bits/stdc++.h>

using namespace std;

long long gcd (long long a , long long b){

  while (b!=0){
    long long z = a%b ;
    a=b;
    b=z;
  }
  return a;
}



int main()
{
    long long x ; cin >> x ;
    long long a=1 , b=x ;
     for (long long i=1 ; i*i < x ; i++){
        if(x%i==0){
                if (gcd(i, x / i)==1){
                   a=i;
                   b=x/i ;
                }

            }
        }
        cout << a << " " << b ;

    return 0;
}
