#include<bits/stdc++.h>
using namespace std;

int whileLoop(int d) {
        // Your code goes here  
        int sum = 0;
        int i = d;
        while(i!=((50*10)+d)){
            sum = sum+i;
            i+=10;
        }
        return sum;
    }
int main(){
    cout<<whileLoop(1)<<endl;
    cout<<whileLoop(5);
    return 0;    
}