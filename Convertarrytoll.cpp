#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* next;
    public:
    Node(int data1,Node* temp){
        data = data1;
        next = temp;
    }
    public:
    Node(int data1){
        data = data1;
        next = nullptr;

    }
                                    
};
 Node* Convertarr2ll(vector<int>arr){
    Node* head = new Node(arr[0]); //head will points to first element as usal
    Node* mover = head ;// this is will say that mover variable is standing at first place
    for(int i=1;i<arr.size();i++){ // this will traverse the array 

            Node* temp = new Node(arr[i]); // this will store the values of next from head
            mover->next = temp; //next actaully nullptr so that will connect to temp to identify the next element where it is

            mover=temp; // if again u wanna add elments or node then mover wanna move to temp so 
    }
    return head;

}
int main(){
    vector<int>arr={2,5,8,7};
    Node* head=Convertarr2ll(arr);
    // cout<<head->data;
     Node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

//time complexity is -(n)