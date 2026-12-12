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
// int lengthofll(Node *head){
//     int cnt=0;
//     Node *temp=head;
//     while(temp!=nullptr){
//         temp=temp->next;
//         cnt++;
//     }
//     return cnt;
// }


// int searchinll(Node *head,int key){
//     Node *temp=head;
//     while(temp!=nullptr){
//         if(temp->data==key) {
//             return 1;
//         }
//         temp=temp->next;
//     }
//     return -1;
// }

// int deletehead(Node *head){
//     Node *temp=head;
//     head=head->next;
//     delete temp;
//     return head->data;
// }

// int *deletetail(Node *head){
//     if(head==nullptr||head->next==nullptr){
//         return nullptr;
//     }
//     Node *temp=head;
//     while(temp->next->next!=nullptr){
//         temp=temp->next;
//     }
//     delete temp->next;
//     temp->next=nullptr;
//     return head->data;
// }
int main(){
    vector<int>arr={2,3,4,5,6,9,0};
    Node *head=convert(arr);
    int key=11 ;
    Node *temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    //cout<<searchinll(head,key);
    //cout<<deletehead(head);
    //cout<<lengthofll(head);
    //cout<<deletetail(head);
    return 0;
}