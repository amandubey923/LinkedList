#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};
// 1. Deletion of Head
Node* deleteHead(Node* head) {
    if (head == nullptr) return nullptr;

    Node* temp = head;
    head = head->next;
    delete temp;

    return head;
}
// 2. Deletion of Tail
Node* deleteTail(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        delete head;
        return nullptr;
    }
    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}
// 3. Deletion of Kth Element (1-based indexing)
Node* deleteK(Node* head, int k) {
    if (head == nullptr) return nullptr;
    if (k == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node* temp = head;
    Node* prev = nullptr;
    int count = 0;
    while (temp != nullptr) {
        count++;
        if (count == k) {
            prev->next = temp->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
// 4. Delete Element with Value X
Node* deleteValue(Node* head, int X) {
    if (head == nullptr) return nullptr;
    if (head->data == X) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node* temp = head;
    Node* prev = nullptr;
    while (temp != nullptr) {
        if (temp->data == X) {
            prev->next = temp->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
// 5. Insertion at Head
Node* insertHead(Node* head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    return newNode;
}
// 6. Insertion at Tail
Node* insertTail(Node* head, int val) {
    Node* newNode = new Node(val);
    if (head == nullptr) return newNode;
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}
// 7. Insertion at Kth Position (1-based indexing)
Node* insertK(Node* head, int val, int k) {
    if (k < 1) return head;
    if (k == 1) {
        return insertHead(head, val);
    }
    Node* temp = head;
    int count = 1;
    while (temp != nullptr && count < k - 1) {
        temp = temp->next;
        count++;
    }
    if (temp == nullptr) return head;
    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}
// 8. Insertion Before Value X
Node* insertBeforeX(Node* head, int val, int X) {
    if (head == nullptr) return head;
    if (head->data == X) {
        return insertHead(head, val);
    }
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != X) {
        temp = temp->next;
    }
    if (temp->next == nullptr) return head;
    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}
// Print Linked List
void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}
// Main Function
int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    cout << "Original List: ";
    printList(head);

    head = deleteHead(head);
    cout << "After Delete Head: ";
    printList(head);

    head = deleteTail(head);
    cout << "After Delete Tail: ";
    printList(head);

    head = deleteK(head, 2);
    cout << "After Delete Kth: ";
    printList(head);

    head = insertHead(head, 5);
    cout << "After Insert Head: ";
    printList(head);

    head = insertTail(head, 50);
    cout << "After Insert Tail: ";
    printList(head);

    head = insertK(head, 25, 2);
    cout << "After Insert Kth: ";
    printList(head);

    head = insertBeforeX(head, 15, 25);
    cout << "After Insert Before X: ";
    printList(head);

    head = deleteValue(head, 40);
    cout << "After Delete Value X: ";
    printList(head);

    return 0;
}