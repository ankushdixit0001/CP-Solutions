#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'timeConversion' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string timeConversion(string s) {
    int hour=stoi(s.substr(0,2));
    string meridian=s.substr(8,2);
    string minutes=s.substr(2,6);
    
    if(meridian=="AM"){
        if(hour==12){
            hour=0;
        }
    } else {
        if(hour!=12){
            hour+=12;
        }
    }
    
    string h=to_string(hour);
    if(h.size()==1){
        h="0"+h;
    }
    return h+minutes;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = timeConversion(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
