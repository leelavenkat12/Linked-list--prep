#include<bits/stdc++.h>
using namespace  std;
struct LinkedList
{
    /* data */
    int data;
    LinkedList * next;
    public:
    LinkedList(int data1,LinkedList* next1){
        data = data1;
        next = next1;

    }
    public:
    LinkedList(int data1){
        data = data1;
        next  = nullptr;

    }
};
    void Traversallist(LinkedList* head){
    LinkedList * temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    }

    int main(){
    LinkedList* head = new LinkedList(10);
    head->next =  new LinkedList(20);
    head->next->next = new LinkedList(30);
     Traversallist(head);
    
}
