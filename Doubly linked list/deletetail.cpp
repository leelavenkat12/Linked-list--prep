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

void printDll(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
}

int main(){
    vector<int>arr={2,5,8,7,6};
    Node* head=ConvertarrDll(arr);
    head = DeleteTail(head);
    printDll(head);
}