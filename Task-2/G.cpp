#include <iostream>
using namespace std;

int main()
{
   int t;cin>>t;
   while(t--){
    bool ans=true;
   int sz;
   cin>>sz;
   string s,t;cin>>s>>t;
   int frq1[26]={0};
   int frq2[26]={0};
   for(int i=0;i<sz;i++){
    frq1[s[i]-'a']++;
   }
   for(int i=0;i<sz;i++){
    frq2[t[i]-'a']++;
   }
   for(int i=0;i<26;i++) {
    if(frq1[i]!=frq2[i]){
        ans=false;
        break;
    }
   }
    if(ans==true)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
 }
 return 0;
}
