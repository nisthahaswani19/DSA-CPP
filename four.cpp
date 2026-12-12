//inner loop -> row 
//outer loop -> column
#include<iostream>
using namespace std;
int main(){
    int n=3;
    char num =97;
    for(int i =0;i<n;i++){
        for(int j = 0;j<n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    
    return 0;
}

// extra code to understand 

//  int n = 4;
//     char num =65;
//     for(int i =0;i<n;i++){
        
//         for(int j = 0;j<i+1;j++){
//             cout<<num<<" "; 
//             num++;
//         }
//         cout<<endl;
//     }