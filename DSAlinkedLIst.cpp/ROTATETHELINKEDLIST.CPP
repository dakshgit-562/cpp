#include <iostream>
#include <vector>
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
node*rotateLL(node*head,int k){
    if(!head || k==0) return head;
    node*temp=head;
    int n=1;
    while(temp->next!=NULL){
        n++;
        temp=temp->next;
    }
    temp->next=head;
    k = k % n;
    int stepTONewHead=n-k;
    node*newtail=head;
    for(int i=1;i<stepTONewHead;i++){
        newtail=newtail->next;

    }
    node*newHead=newtail->next;
    newtail->next=NULL;
    return newHead;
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
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);

    cout << "Original list: ";
    printList(head);

    int k = 2;
    head = rotateLL(head, k);

    cout << "Rotated list by " << k << ": ";
    printList(head);

    return 0;
}
