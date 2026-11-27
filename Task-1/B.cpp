#include <iostream>
using namespace std;
int main()
{
int P,V,T ;
int solving=0;
int test ;cin >> test ;
for (int t=1; t<=test ; t++){
cin >> P >> V >> T  ;
if (P+V+T>=2){
    solving+=1;
}
}
cout << '\n' << solving  ;
    return 0;
}
