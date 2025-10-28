#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

node* moveToFront(node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    node* prev = NULL;
    node* curr = head;

    // Traverse till last node
    while (curr->next != NULL) {
        prev = curr;
        curr = curr->next;
    }

    // Move last node to front
    prev->next = NULL;
    curr->next = head;
    head = curr;

    return head;
}

void printList(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(2);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(4);
    head->next->next->next->next->next = new node(6);
    head->next->next->next->next->next->next = new node(9);

    cout << "Original list: ";
    printList(head);

    head = moveToFront(head);

    cout << "List after moving last node to front: ";
    printList(head);

    return 0;
}   `