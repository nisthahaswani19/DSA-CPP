#include<bits/stdc++.h>
using namespace std;
string decToBin(int n){
    string res="";
    while(n>0){
        if(n%2==1)    res+="1";
        else   res+="0";
        
        n/=2;
    }
    reverse(res.begin(),res.end());
    return res;
}

// int deco(string x){
//     int sizee=x.size();
//     int sum=0;
//     for(int i=sizee;i>=0;i++){
//         sum+=(x[i]*pow(2,sizee-i));
//     }
//     return sum;
// }

int main(){
    // string x=1101;
    // cout<<deco(x);
    int n;
    cin>>n;
    cout<<decToBin(n);
    return 0;
}