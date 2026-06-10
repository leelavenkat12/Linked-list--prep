#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;

    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }

    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

Node* convert2ll(vector<int> arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1; i < arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}
Node* InsertatK(Node* head,int el,int val){
    if(head ==NULL){
        return NULL;
    }
    if(head->data==val){
Node* newnode = new Node(el,head);
return newnode;
    }
    Node* temp = head;
    while(temp->next!=NULL){
        if(temp->next->data == val ){
             Node* x = new Node(el);
             x->next = temp->next;
             temp->next = x;

            break;
        }
        temp=temp->next;
    }
    return head;



}




void printLL(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main(){
    vector<int> arr = {12, 4, 6, 7};

    Node* head = convert2ll(arr);
head = InsertatK(head,100,7);
    

    printLL(head);

    return 0;
}