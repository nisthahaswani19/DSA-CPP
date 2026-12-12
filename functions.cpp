#include<iostream>
using namespace std;
void evenorodd(int num){
    if(num%2==0){
        cout<<"even";
    }
    else{
        cout<<"odd";
    }
}

void print(int n){
    int i =1;
    while(i<=n){
        cout<<i<<" ";
        i++;
    }
}
int main(){
    int num;
    cin>>num;
    int n;
    cin>>n;
    evenorodd(num);
    print(n);
} 