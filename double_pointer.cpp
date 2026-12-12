#include<iostream>
using namespace std;
int main(){
    // int i=5;
    // int *p=&i;
    // int **ptr=&p;
    // cout<<&p<<endl;
    // cout<<&ptr<<endl;
    // cout<<&i<<endl;
    // cout<<*p<<endl;
    // cout<<*ptr<<endl;
    // cout<<i<<endl;
    
    //mcq
    int *p=0;
    int f=110;
    p=&f;
    //cout<<*p;


    //heap memory access 
    //dynamic memory allocation 
    char *ch=new char;
    cout<<ch<<endl;
    cout<<*ch<<endl;
    cout<<&ch<<endl;
    cout<<sizeof(char)<<endl;


}