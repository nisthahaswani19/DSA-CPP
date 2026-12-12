#include<bits/stdc++.h>
using namespace std;
int rowsumm(int arr[][3]){
    for(int i=0;i<3;i++){
        int rowsum=0;
        for(int j=0;j<3;j++){
            rowsum+=arr[i][j];
        }
        cout<<rowsum<<" ";
    }
}

// int colsumm(int arr[][4]){
//     for(int i=0;i<3;i++){
//         int colsum=0;
//         for(int j=0;j<3;j++){
//             cout<<colsum<<" ";
            
//             colsum+=arr[j][i];
//         }
//         return colsum;
//     }
//     cout<<endl;
    
// }
int main(){
    int arr[3][3];
    cout<<"Enter elements: ";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }

    cout<<rowsumm(arr);
    // cout<<endl;
    // cout<<colsumm(arr);
    return 0;

}