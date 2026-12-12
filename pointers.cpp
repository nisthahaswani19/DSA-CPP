#include<bits/stdc++.h>
using namespace std;

void print(int *p){
    cout<<*p<<endl;         //pointer in a function 
    }


int main(){
    // int n=10;
    // int *p = &n;
    // cout<< &n <<endl;
    // cout<< *p <<endl;
    // cout<< &p <<endl;
    // cout<< p<<endl;
    // cout<< n<<endl;
    // cout<<sizeof(p)<<endl;
    // cout<<sizeof(n); 
    int arr[5]={10,5,6,7,2};
    cout<<"address of first location is :"<<&arr[0]<<endl;
    cout<<"address of first location is :"<<&arr[1]<<endl;
    cout<<"value at 3 index:"<<*(&arr[3])<<endl;
    cout<<*arr<<endl;
    cout<<*arr + 10 <<endl;
    cout<<*(arr+1)<<endl;
    int temp[10];
    int *p=&temp[0];
    cout<<sizeof(&p)<<endl;
    cout<<sizeof(temp)<<endl;


    // int a[20]={1,2,3,5};
    // cout<<&a[0]<<endl;
    // cout<<&a<<endl;
    // cout<<a<<endl;

    // int *p=&a[0];
    // cout<<*p<<endl;
    // cout<<&p<<endl;
    // cout<<p<<endl;
    
    // int num=10;
    // cout<<num<<" ";
    // int *p=&num;  
    // (*p)++;
    // cout<<num;  


    //character pointer
    char ch[12]="bcdehddaj";
    char *c=&ch[7];
    cout<<ch<<endl;
    cout<<c<<endl;
    cout<<*c<<endl;
    cout<<*ch<<endl;
}


//pointter function (call by value)

int getsum(int arr[]){//*arr
    int sum=0;
    cout<<"size:"<<sizeof(arr)<<endl;
    for(int i=0;i<5;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
    int arr[5]={1,2,3,4,5};
    cout<<getsum(arr+2);//arr mtlb arr s start hoga or tbtk jayga jb tk arr khtm n ho jay
}
//in line 3 arr[]==*arr
//arr[i]=*(arr+i)