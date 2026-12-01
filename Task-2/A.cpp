#include <iostream>

using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
    int sum =0 ;
    int arr[26]={0};
    string s ;
    int sz;
    cin>>sz>>s;
    for(int i=1 ; i<=sz ; i++) {
        int indx = s[i-1]-'A';
        if (arr[indx]==0){
            sum+=2;
            arr[indx]++;
            }else{
            sum+=1;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}
