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
        if(head == NULL){
            return ;
        }
        // to print the currrent node data;
        cout<<head->data<< " ";
        //for move to next node
        Traversallist(head->next);
    }

    int main(){
    LinkedList* head = new LinkedList(10);
    head->next =  new LinkedList(20);
    head->next->next = new LinkedList(30);
     Traversallist(head);

    
}
// time complexity will be o(n);
