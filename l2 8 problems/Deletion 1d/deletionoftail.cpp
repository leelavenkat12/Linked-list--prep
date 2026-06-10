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

Node* removeHead(Node* head){
    if(head == NULL){
        return NULL;
    }

    Node* temp = head;
    head = head->next;

    delete temp;

    return head;
}
Node* removetail(Node* head){
    if(head ==NULL || head->next==NULL) return NULL;
    Node* temp =head;
    while(temp->next->next!=nullptr){
        temp = temp->next;

    }
    delete temp->next;
    temp->next=nullptr;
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
head = removetail(head);
    printLL(head);

    return 0;
}