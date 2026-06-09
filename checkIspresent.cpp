#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
public:
Node(int data1,Node* next1){
    data = data1;
    next =next1;

}
Node(int data1){
data = data1;
next = nullptr;
}

};
Node* convert2ll(vector<int>arr){
   Node* head = new Node(arr[0]);
   Node * mover = head;
   for(int i=1;i<arr.size();i++){
    Node* temp = new Node(arr[i]);
    mover->next = temp;
    mover = temp;
   }
   return head;

}
int checkispresent(Node* head,int val){
    Node* temp =head;
    while(temp){
        if (temp->data==val) return 1;
        temp = temp->next;
    }
    return 0;
}
int main(){
    vector<int> arr={12,3,5,8};
    Node* head = convert2ll(arr);
    cout<<checkispresent(head,15);
}

