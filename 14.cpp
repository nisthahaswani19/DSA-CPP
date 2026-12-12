#include<bits/stdc++.h>
using namespace std;
int length(char name[]){
    int count=0;
    for(int i=0;name[i]!=0;i++)
        count++;
    return count;
}
string reverse(char name[]){
    for(int i='\0';name[i]>0;i--)
        cout<<name[i];
}
int main(){
    char name[20];
    cout<<"enter name: ";
    cin>>name;

    
    cout<<"Length of name is "<<length(name);
    return 0;
}