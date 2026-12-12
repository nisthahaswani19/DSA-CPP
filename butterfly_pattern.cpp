#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<i;j++){
            cout<<"*"<<" ";
        }
        for(int k = 0;k<2*(n-i-1);k++){
            cout<<" "<<" ";
        }
        for(int l = 0;l<i;l++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }

    for(int i =n-1;i>0;i--){
        for(int j = i;j>0;j--){
            cout<<"*"<<" ";
        }
        for(int k = 0;k<2*(n-i-1);k++){
            cout<<" "<<" ";
        }
        for(int l = i;l>0;l--){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
        return 0;
    }