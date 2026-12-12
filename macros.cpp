#include<iostream>
using namespace std;
// #define PRINT(x) cout<<x<<endl
#define n 3
int main(){
    // int a=10;
    // PRINT(a);
    // cout<<n;
    //macro in a 2d array
    int **arr=new int *[n];
    for(int i=0;i<n;i++){
        arr[i]=new int[n];
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }



    //predefined macros -built in c++ compiler
    cout<<"this file is created on \n" << __DATE__ <<" at " << __TIME__ << "\n and file name is "<< __FILE__<<" and written on line number "<< __LINE__<<endl;
    return 0;
}