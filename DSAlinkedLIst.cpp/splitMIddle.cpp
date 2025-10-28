#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Function to insert node at the end of circular linked list
void insert(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        head->next = head; // circular link
        return;
    }

    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}

// Function to split circular linked list into two halves
void splitList(Node* head, Node*& head1, Node*& head2) {
    if (head == NULL || head->next == head)
        return;

    Node* slow = head;
    Node* fast = head;

    // Move fast by two and slow by one
    while (fast->next != head && fast->next->next != head) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // For even number of nodes, move fast one more step
    if (fast->next->next == head)
        fast = fast->next;

    // Set head1 and head2
    head1 = head;
    head2 = slow->next;

    // Make first half circular
    slow->next = head1;

    // Make second half circular
    fast->next = head2;
}

// Function to print a circular linked list
void printList(Node* head) {
    if (head == NULL) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    Node* head = NULL;
    Node* head1 = NULL;
    Node* head2 = NULL;

    // Create circular linked list
    insert(head, 1);
    insert(head, 2);
    insert(head, 3);
    insert(head, 4);
    insert(head, 5);

    cout << "Original Circular Linked List: ";
    printList(head);

    splitList(head, head1, head2);

    cout << "First Half: ";
    printList(head1);

    cout << "Second Half: ";
    printList(head2);

    return 0;
}

node*spplitMIddld(node*head){
    node*fast=head;
    node*slow=head;
    while(fast->next!=NULL && fast->next->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;

    }
    if( fast->next->next==head){
        fast=fast->next;
    }   
    
}