#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int st=0;
    int en=s.size()-1;
    while(st<en){
        if(s[st]==s[en]){
            cout<<"yes";
            break;
        }
        else{
            cout<<"no";
            break;
        }
        st++;
        en--;
    }
    return 0;
}
