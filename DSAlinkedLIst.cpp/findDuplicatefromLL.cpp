// #include <iostream>
// #include <vector>
// using namespace std;

// class node {
// public:
//     int data;
//     node*next;

//     node(int val){
//         data=val;
//         next=NULL;
//     }
// };
// node*removeduplicate(node*head){
//     if(head==NULL) return NULL;
//     node*curr=head;
//     while(curr && curr->next){
//         if(curr->data==curr->next->data){
//             node* del = curr->next;
//             curr->next = curr->next->next;
//             delete del; // delete duplicate
//         }
//         else{
//             curr=curr->next;
//         }

//     }
//     return head;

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
//     head->next->next = new node(2);
//     head->next->next->next = new node(4);
//     head->next->next->next->next = new node(4);
//     head->next->next->next->next = new node(6);
//     head->next->next->next->next = new node(9);


//     cout << "Original list: ";
//     printList(head);
//     head = removeduplicate(head);

//     printList(head);

//     return 0;
// }


//remove duplicate form the unsorted list
#include <iostream>
#include <unordered_set>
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

node* removeduplicate(node* head) {
    if (head == NULL) return NULL;

    unordered_set<int> seen;
    node* curr = head;
    node* prev = NULL;

    while (curr) {
        if (seen.find(curr->data) != seen.end()) {
            // Duplicate found → delete current node
            prev->next = curr->next;
            delete curr;
        } else {
            // Not a duplicate → insert into set
            seen.insert(curr->data);
            prev = curr;
        }
        curr = prev->next; // Move to next node
    }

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

    head = removeduplicate(head);

    cout << "List after removing duplicates: ";
    printList(head);

    return 0;
}
