#include <iostream>
#include <vector>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node(int data1,Node *next1){
        data=data1;
        next=next1;
    }
    Node(int data1){
        data=data1;
        next=nullptr;
    }
};
Node* convert(vector<int> &arr){
    Node *head= new Node(arr[0]);
    Node *mover = head;
    for(int i=1;i<arr.size();i++){
        Node *temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
}

Node  *sort012(Node *head){
    Node *temp=head;
    int cnt0=0;int cnt1=0;int cnt2=0;
    while(temp!=nullptr){
        if(temp->data==0)
            cnt0++;
        else if(temp->data==1) 
            cnt1++;
        else
            cnt2++;
        temp=temp->next;
    }
    temp=head;
    while(temp!=nullptr){
        if(cnt0!=0){
            temp->data=0;
            cnt0--;
        }
        if(cnt0==0 && cnt1!=0){
            temp->data=1;
            cnt1--;
        }
        if(cnt1==0 && cnt2!=0){
            temp->data=2;
            cnt2--;
        }
        temp=temp->next;
    }
    return head;
}


int main(){
    vector<int>arr={0,2,2,1,1};
    Node *head=convert(arr);
    head=sort012(head);
    Node *temp = head;

    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
        return 0;
}