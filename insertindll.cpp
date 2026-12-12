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

Node *insertbeforehead(Node *head,int val){
    Node *newnode=new Node(val,head,nullptr);
    head->back=newnode;
    head=newnode;
    return head;
}
Node *insertbeforetail(Node *head,int val){
    Node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node *newnode=new Node(val,temp,temp->back);
    temp->back=newnode;
    temp->next=nullptr;
    return head;
}

Node *insertafterhead(Node *head,int val){
    if(head==NULL) return NULL;
    if(head->next==NULL){
        Node *newnode = new Node(val,nullptr,head);
        head->next=newnode;
        return head;
    }
    Node *temp=head->next;
    Node *newnode=new Node(val,temp,head);
    
    head->next=newnode;
    temp->back=newnode;
    return head;
}
Node *insertaftertail(Node *head,int val){
    if(head==NULL) return NULL;
    Node *temp=head;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    Node *newnode=new Node(val,nullptr,temp);
    temp->next=newnode;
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
    //head=insertbeforehead(head,34);
    //head=insertbeforetail(head,10);
    //head=insertafterhead(head,78);
    head=insertaftertail(head,23);
    print(head);
    return 0;
}