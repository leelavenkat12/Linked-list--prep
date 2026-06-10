#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node* back;
    Node(int data1,Node* next1, Node* back1){
        data = data1;
        next = next1;
        back = back1;

    }
    public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }


};
Node* ConvertarrDll(vector<int>&arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i =1;i<arr.size();i++){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next = temp;
        prev = temp;

    }
    return head;

}
Node* Deletehead(Node* head){
    if(head == NULL || head->next ==NULL){
        return NULL;

    }
    Node* prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    free(prev);
    return head;
}

Node* DeleteTail(Node* head){
    if(head== NULL ||head->next ==NULL){
        return NULL;
    }
    Node* tail = head;
        while(tail->next!=NULL){
            tail=tail->next;
        }
        Node* newtail = tail->back;
        newtail->next = nullptr;
        tail->back = nullptr;
        free(tail);
        return head;
}

Node* removekelement(Node* head,int k){
    if(head == NULL){
        return NULL;
    }
    int cnt =0;
    Node* knode = head;
    while(knode!=NULL){
        cnt++;
        if(cnt==k) break;
        knode = knode->next;
    }
    Node* prev = knode->back;
    Node* front = knode->next;
    if(prev == NULL && front == NULL){
        return NULL;
    }
    else if(prev==NULL){
       return  Deletehead(head);
    }
    else if(front == NULL){
        return DeleteTail(head);

    }
    prev->next = front;
    front->back = prev;
    knode->next = nullptr;
    knode->back = nullptr;
    delete knode;

    return head;
}

void delteNode(Node* temp){
    Node* prev = temp->back;    
    Node* front = temp->next;
    if(front == NULL){
        prev->next = nullptr;
        temp->back = nullptr;
        free(temp);
        return;

    }
    prev->next = front;
    front->back = prev;
    temp->next =nullptr;
     temp->back = nullptr;
    free(temp);
}

void printDll(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
}

int main(){
    vector<int>arr={2,5,8,7,6};
    Node* head=ConvertarrDll(arr);
   delteNode(head->next->next);
    printDll(head);
    return 0;
}