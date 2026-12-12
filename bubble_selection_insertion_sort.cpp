#include<bits/stdc++.h>
using namespace std;

void selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int min_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[i]>=arr[j]){
                swap(arr[i],arr[j]);
            }
            else 
                min_index=j;
        }
    }
}

void bubblesort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1])
                swap(arr[j],arr[j+1]);
        }
    }
}
int main(){
    int n;
    cout<<"enter the size of array:"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"after sorting:"<<endl;
    
    cout<<"using bubble";
    bubblesort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    selectionsort(arr,n);
    cout<<"using selection";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}