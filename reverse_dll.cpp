#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node *back;
    public:
    Node(int data1,Node *next1,Node *back1){
        data=data1;
        next=next1;
        back=back1;
    }
    public:                                  //delete node of given value
    Node(int data1){
        data=data1;
        next=NULL;
        back=NULL;
    }
};
Node *convertarr2dll(vector<int>&arr){
    Node *head=new Node(arr[0]);
    Node *prev=head;
    for(int i=1;i<arr.size();i++){
        Node *temp= new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}
Node *reversedll(Node *head){
    if(head==NULL||head->next==NULL) return head;
    Node *prev=NULL;
    Node *temp=head;
    while(temp!=NULL){
        prev=temp->back;
        temp->back=temp->next;
        temp->next=prev;
        
        temp=temp->back;
    }
    return prev->back;
}
void print(Node *head){
    Node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
    vector<int>arr={12,3,4,6};
    Node *head=convertarr2dll(arr);
    head=reversedll(head);
    print(head);
    return 0;
}