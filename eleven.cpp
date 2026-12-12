#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 312337789;
    int count = 0;
    while(n>0){
        int ld = n%10;
        count++;
        n = n/10;
    }
    
    cout<<count;
    return 0;
}