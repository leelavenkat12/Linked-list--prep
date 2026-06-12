#include <iostream>
using namespace std;

// Define a node in the linked list
class Node {
public:
    int data;
    Node* next;

    // Constructor to initialize the node
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
Node* InsertionatEnd(Node* head,int x){
    //1 2 3 4 5 
    Node* newnode = new Node(x);
    Node* temp = head;
        while(temp->next!=nullptr){
            temp=temp->next;

        }
        temp->next = newnode;
        return head;
}
Node* Printll(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head = InsertionatEnd(head,12);
    Printll(head);
}