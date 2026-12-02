#include <iostream>
using namespace std;
int fight(int x , int y ){
int z = x - y ; int win=0;

    while(z>0){
        win+=1;
        z = z-y ;
    }
        win += 1 ;

    return win ;
}
int main()
{
     int H ; cin >> H ;
     int A ; cin >> A ;
    cout << fight(H,A) << endl;
    return 0;
}
