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
Node *deletehead(Node *head){
    if(head==NULL||head->next==NULL) 
        return NULL;
    Node *prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    free(prev);
    return head;
}
Node *deletetail(Node *head){
    if(head==NULL||head->next==NULL) 
        return NULL;
    Node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node *prev=temp->back;
    prev->next=nullptr;
    temp->back=nullptr;
    free(temp);
    return head;
}
Node *deleteelement(Node *head, int val){
    if(head==NULL) return NULL;
    Node *knode=head;
    while(knode!=nullptr){
        if(val==knode->data) break;
        knode=knode->next;
    }
    Node *prev=knode->back;
    Node *front=knode->next;
    if(prev==NULL && front==NULL){
        return NULL;
    }
    else if(prev==NULL){
        return deletehead(head);
    }
    else if(front==NULL){
        return deletetail(head);
    }
    prev->next=front;
    front->back=prev;
    knode->back=nullptr;
    knode->next=nullptr;
    free(knode);
    return head;
}

void print(Node *head){
    while(head!=NULL){
        cout<< head->data <<" ";
        head = head->next;
    }
}
int main(){
    vector<int>arr={12,3,4,90,44,6};
    Node *head=convertarr2dll(arr);
    //head=deletehead(head);
    //head=deletetail(head);print(head);
    //head=deletekthelement(head,4);
    head=deleteelement(head,9);
    print(head);
    return 0;
}