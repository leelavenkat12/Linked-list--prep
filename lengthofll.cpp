#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    public:
    Node(int data1,Node* next1){
        data= data1;
        next = next1;
    }

    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};

// convert array to linked list
Node* convert2ll(vector<int>& arr) {
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for (int i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

// length of linked list
int lengthofNode(Node* head) {
    int cnt = 0;
    Node* temp = head;

    while (temp) {
        temp = temp->next;
        cnt++;
    }

    return cnt;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    Node* head = convert2ll(arr);

    cout << lengthofNode(head);
}