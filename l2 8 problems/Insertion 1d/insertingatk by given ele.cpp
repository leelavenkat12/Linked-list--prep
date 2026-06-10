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
Node* InsertatK(Node* head,int val,int k){
    if(head ==NULL){
        if(k==1){
            return new Node(val);
        }
        else 
        return head;
    }
    if(k==1){
Node* newnode = new Node(val,head);
return newnode;
    }
    int cnt =0;
    Node* temp = head;
    while(temp!=NULL){
        cnt++;
        if(cnt == (k-1)){
             Node* x = new Node(val);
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
head = InsertatK(head,11,5);
    

    printLL(head);

    return 0;
}