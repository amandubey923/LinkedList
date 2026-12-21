#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int data1, Node*next1){
        data = data1;
        next = next1;
    }
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};
Node* convertArr2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}
int main(){
    Node * head1 = new Node(1, nullptr);
    Node * head2 = new Node(2, nullptr);
    cout << head1->data << endl;  // Value: 1
    cout << head2 << endl;        // Address: 2 
    vector<int> arr = {12, 2, 3, 4, 5};
    Node * head3 = convertArr2LL(arr);
    cout << head3->data << endl;  // Value: 1
}