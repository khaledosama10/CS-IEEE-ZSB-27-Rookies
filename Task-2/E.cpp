#include <iostream>
using namespace std;

int main()
{
    int t;cin>>t;

   for(int i=0;i<26;i++){
        char s= 'a'+i;
        if(t==s)cout<<s;
   }

    return 0;
}
