#include<iostream>
using namespace std;
int fact(int n){
    int f=1;
    while(n!=0){
        f=f*n;
        n--;
    }
    return f;
}
int ncr(int n,int r){
    int num=fact(n);
    int dr=fact(r)*fact(n-r);
    int ans=num/dr;
    return ans;
}

int main(){
    int n,r;
    cin>>n>>r;
    cout<<ncr(n,r);
    return 0;
}