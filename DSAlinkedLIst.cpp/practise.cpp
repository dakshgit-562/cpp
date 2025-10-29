// #include <iostream>
// using namespace std;

// class node {
// public:
//     int data;
//     node* next;

//     node(int val) {
//         data = val;
//         next = NULL;
//     }
// };
// node* reverseLL(node* head) {
//     if (head == NULL || head->next == NULL)
//         return head;

//     stack<node*> s;
//     node* temp = head;

   
//     while (temp != NULL) {
//         s.push(temp);
//         temp = temp->next;
//     }

    
//     head = s.top();
//     s.pop();
//     temp = head;

//     while (!s.empty()) {
//         temp->next = s.top();
//         s.pop();
//         temp = temp->next;
//     }

//     temp->next = NULL;
//     return head;
// }
// void printList(node* head) {
//     node* temp = head;
//     while (temp != NULL) {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }

// int main() {
//     node* head = new node(1);
//     head->next = new node(2);
//     head->next->next = new node(3);
//     head->next->next->next = new node(4);

//     cout << "Original: ";
//     printList(head);

//     head = reverseLL(head);

//     cout << "Reversed: ";
//     printList(head);
// }


// node*reverseLL(node*head){
//     node*prev=NULL;
//     node*curr=head;
//     node*next=NULL;
//     while(curr!=NULL){
//         next=curr->next;
//         curr->next=prev;
//         prev=curr;
//         curr=next;

//     }
//     return prev;
// }
// void printList(node*head){
//     node*temp=head;
//     while (temp != NULL) {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
//     cout << endl;
// }
// int main() {
//     node* head = new node(1);
//     head->next = new node(2);
//     head->next->next = new node(3);
//     head->next->next->next = new node(4);

//     cout << "Original: ";
//     printList(head);

//     head = reverseLL(head);

//     cout << "Reversed: ";
//     printList(head);
// }

//search the element in linked list
// void insert(node*& head, int value) {
//     node* newNode = new node(value);
//     if (!head) {
//         head = newNode;
//         return;
//     }
//     node* temp = head;
//     while (temp->next) {
//         temp = temp->next;
//     }
//     temp->next = newNode;
// }

// // Search for a value
// bool search(node* head, int key) {
//     node* temp = head;
//     while (temp) {
//         if (temp->data == key)
//             return true;
//         temp = temp->next;
//     }
//     return false;
// }

// int main() {
//     node* head = nullptr;

//     insert(head, 10);
//     insert(head, 20);
//     insert(head, 30);
//     insert(head, 40);

//     int key = 30;

//     if (search(head, key))
//         cout << "Found" << endl;
//     else
//         cout << "Not Found" << endl;

//     return 0;
// }

//find nth node from the end of the linkedlist
// void insert(node*&head,int value){
//     node*newnode=new node(value);
//     if(!head){
//         head=newnode;
//         return;
//     }
//     node*temp=head;
//     while(temp->next){
//         temp=temp->next;

//     }
//     temp->next=newnode;

// }

// void printNthnode(node*head,int n){
//     node*slow=head;
//     node*fast=head;
//     for(int i=0;i<n;i++){
//         if(!fast){
//             cout << "List has fewer than " << n << " nodes" << endl;
//             return;
//         }
//         fast=fast->next;
//     }
//     while(fast){
//         fast=fast->next;
//         slow=slow->next;
//     }
//     cout<<n<<"th node from end is: " << slow->data << endl;

// }
// int main(){
//     node* head = nullptr;
//     insert(head, 10);
//     insert(head, 20);
//     insert(head, 30);
//     insert(head, 40);
//     insert(head, 50);

//     int n = 2;
//     printNthnode(head, n);

//     return 0;
// }

////////remove all the duplicate from the linked list

// #include <iostream>
// using namespace std;

// class node {
// public:
//     int data;
//     node* next;

//     node(int val) {
//         data = val;
//         next = NULL;
//     }
// };

// void insert(node*& head, int value) {
//     node* newNode = new node(value);
//     if (!head) {
//         head = newNode;
//         return;
//     }
//     node* temp = head;
//     while (temp->next) {
//         temp = temp->next;
//     }
//     temp->next = newNode;
// }

// void removeDuplicates(node*& head) {
//     node* current = head;
//     while (current && current->next) {
//         if (current->data == current->next->data) {
//             node* duplicate = current->next;
//             current->next = current->next->next;
//             delete duplicate;
//         } else {
//             current = current->next;
//         }
//     }
// }

// void printList(node* head) {
//     node* temp = head;
//     while (temp) {
//         cout << temp->data << " -> ";
//         temp = temp->next;
//     }
//     cout << "NULL" << endl;
// }

// int main() {
//     node* head = nullptr;

//     insert(head, 10);
//     insert(head, 10);
//     insert(head, 20);
//     insert(head, 20);
//     insert(head, 30);
//     insert(head, 30);
//     insert(head, 30);

//     cout << "Original list: ";
//     printList(head);

//     removeDuplicates(head);

//     cout << "After removing duplicates: ";
//     printList(head);

//     return 0;
// }

//find the circular exist in LInked list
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

// Function to check if a linked list is circular
bool circularList(node* head) {
    if (head == NULL || head->next == NULL)
        return false; // empty or single-node (non-circular)

    node* curr = head->next;
    while (curr != NULL && curr != head) {
        curr = curr->next;
    }

    return (curr == head);
}

// Function to print linked list (handles circular safely)
void printLL(node* head) {
    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != NULL && temp != head); // stop if list ends or becomes circular
    cout << endl;
}

int main() {
    // Create a normal (non-circular) linked list
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);

    printLL(head);

    cout << "Is Circular: " << (circularList(head) ? "Yes" : "No") << endl;

    // Make it circular
    head->next->next->next = head;

    cout << "Is Circular After Linking Back: " << (circularList(head) ? "Yes" : "No") << endl;

    return 0;
}

//deletion fromm circular linked list

node*deletecircular(node*)
