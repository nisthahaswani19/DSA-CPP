#include<bits/stdc++.h>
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
Node *deletek(Node *head,int k){
    if(head==NULL) return head;
    if(head->data==1){
        Node *temp=head;
        head=head->next;
        free(temp);
        return head;
    }
    //int cnt=0;
    Node *temp=head;
    Node *prev=NULL;
    while(temp!=NULL){
        //cnt++;
        if(temp->data==k){
            prev->next=prev->next->next;
            free(temp);
            break;
       }
       prev=temp;
       temp=temp->next;
    }
    return head;
}

void print(Node* head){
    Node *temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
    vector<int>arr={2,3,4,5,6,9,0};
    Node *head=convert(arr);
    int key;
    
    head=deletek(head,3);
    print(head);
    
    return 0;
}