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
void reverseLL(node*head){
    vector<int> res;
    node*temp=head;
    while(temp!=NULL){
        res.push_back(temp->data);

        temp=temp->next;




    }
    temp=head;
    int i=res.size()-1;
    while(temp!=NULL){
         temp->data=res[i];
        i--;
        temp=temp->next;
    }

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

    reverseLL(head);

    cout << "Data reversed list: ";
    printList(head);

    return 0;
}
// node* reverseLL(node* head) {
//     node* prev = NULL;
//     node* curr = head;
//     node* next = NULL;

//     while (curr != NULL) {
//         next = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = next;
//     }
//     return prev;
// }

// void printList(node* head) {
//     node* temp = head;
//     while (temp != NULL) {
//         cout << temp->data << " -> ";
//         temp = temp->next;
//     }
//     cout << "NULL" << endl;
// }

// int main() {
//     node* head = new node(1);
//     head->next = new node(2);
//     head->next->next = new node(3);
//     head->next->next->next = new node(4);
//     head->next->next->next->next = new node(5);

//     head = reverseLL(head);
//     printList(head);
//     return 0;
// }

