#include<iostream>
using namespace std;
// parameters - int a, int b 
// arguments - 85,78

//functions is stored in stack frame 
// all the variables associated with the function are stored in stack frame
//top of the stack contains the current function which is executing

//fibbonacci series - 0 1 1 2 3 5 8 13 21 34 55
int main(){
    int a =0;
    int b =1;
    cout<<a<<" "<<b<<" ";
    for(int i=0;i<10;i++){
        int c = a+b;   
        cout<<c<<" ";
        a=b;
        b=c;
    }
    return 0;
}