#include <iostream>
#include <vector>
using namespace std;

class node {
public:
    int data;
    node* next;
    node*prev;

    node(int val) {
        data = val;
        next = prev = NULL;

    }

};
node*reverse(node*head){
    if(head==NULL && head->next==NULL){
        return NULL;
    }
    node*curr=head;
    node*prev=NULL;
    while(curr!=NULL){
        prev=curr->prev;
        curr->prev=curr->next;
        curr->next=prev;
        curr=curr->prev;
    }
    if (prev != NULL)
        head = prev->prev;

    return head;
}
void printList(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->prev = head;
    head->next->next = new node(3);
    head->next->next->prev = head->next;

    cout << "Original list: ";
    printList(head);

    head = reverse(head);

    cout << "Reversed list: ";
    printList(head);

    return 0;
}