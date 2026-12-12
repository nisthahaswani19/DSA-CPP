#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int dup = n;
    int rev = 0;
    
    while(n>0){
        int rem = n%10;
        rev = pow(rem, 3)+ rev;
        n/=10;
    }

    if(rev == dup){
        cout<<"true";
        }
    else{
        cout<<"false";
    }
    return 0;
}