#include<iostream>
using namespace std;

int main(){
    string st;
    cin>>st;

    int count = 1;
    int maxcount = 0;
    for (int i = 1; i < st.length(); i++){
        if (st[i] == st[i - 1]){
            count++;
        } else {
            maxcount = max(maxcount, count);
            count = 1;
        }
    }
    maxcount = max(maxcount, count);
    cout << maxcount << endl;
    return 0;
}