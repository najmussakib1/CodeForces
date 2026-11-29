#include<iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n>>s;
        char curr='R';
        int ans=0;
        for(auto c:s){
            if(c!=curr){
                ans++;
            }
            if(c=='R') curr='B';
            else curr='R';
        }
        cout<<ans<<endl;
    }
}