#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string t,s;
    cin>>t>>s;

    reverse(s.begin(),s.end());

    if(s==t){
        cout<<"YES\n";
    } else {
        cout<<"NO\n";
    }
    return 0;
}