#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t ; cin >> t ;
    while(t--){
            int x ; cin >> x ;
            int sum=0 ;
            for (int i=1 ; i*i <= x; i++){
                if (x%i==0){
                  if (i==x/i){
                            sum+=1;
                       }
                        else {
                sum+=2;
                }
                }
            }
                cout << sum << '\n' ;
            }


    return 0;
}
