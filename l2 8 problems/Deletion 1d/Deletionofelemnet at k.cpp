#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }
    public:
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};
Node* Convert2ll(vector<int>arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1;i<arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;

    }
    return head;
}
Node* RemoveK(Node* head,int k){
    if(head==NULL) return  head;
    if(k==1){
        Node*temp =head;
        head = head->next;
        free(temp);
        return head;
    }
    int cnt =0;
    Node* temp=head;
    Node* prev =NULL;
    while(temp!=NULL){
            cnt++;
            if(cnt ==k){
                prev->next = prev->next->next;
                free(temp);
                break;
            }
            prev = temp;
            temp = temp->next;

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
    vector<int>arr= {1,3,4,5,6};
Node* head=Convert2ll(arr);
head = RemoveK(head,5); // timecomplexity -0{k}   
printLL(head);

}