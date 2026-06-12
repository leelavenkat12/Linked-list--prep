#include<bits/stdc++.h>
using namespace std;
struct Node
{
   int data;
   Node* next;
   public:
   Node(int data1,Node* next1){
    data = data1;
    next =next1;
   }
   public:
   Node(int data1){
    data = data1;
    next = nullptr;
   }
};
int main(){
    //first Node creation
    Node* head =new Node(10);
    //second node link
    head->next = new Node(20);
    //third node link 
    head->next->next = new Node(30);
    
    // traverse 
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }

}


