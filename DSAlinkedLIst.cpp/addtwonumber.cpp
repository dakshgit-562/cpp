#include <iostream>
#include <vector>
using namespace std;

class node {
public:
    int data;
    node*next;

    node(int val){
        data=val;
        next=NULL;
    }
};
// node* AddTwoNumbers(node* L1, node* L2) {
//     node* dummy = new node(0); // dummy node to start the result list
//     node* temp = dummy;
//     int carry = 0;

//     while (L1 != NULL || L2 != NULL || carry != 0) {
//         int sum = carry;

//         if (L1 != NULL) {
//             sum += L1->data;
//             L1 = L1->next;
//         }
//         if (L2 != NULL) {
//             sum += L2->data;
//             L2 = L2->next;
//         }

//         carry = sum / 10;
//         node* newNode = new node(sum % 10);
//         temp->next = newNode;
//         temp = temp->next;
//     }

//     return dummy->next;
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
//     head = Addtwonumber();

//     printList(head);

//     return 0;
// }


//Add 1 to the number code
node*reverse(node*head){
    node* prev = NULL;
    node* curr = head;
    node* next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}
node*Addone(node*head){
    head=reverse(head);
    node*temp=head;
    int carry=1;
    while(temp!=NULL){
        int sum=temp->data+carry;
        temp->data=sum%10;
        carry=sum/10;
        if(carry==0)break;
        if(temp->next==NULL && carry){
            temp->next=new node(carry);
            carry=0;
        }
        temp=temp->next;

    }
    head=reverse(head);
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
    head->next = new node(9);
    head->next->next = new node(9);

    cout << "Original list: ";
    printList(head);

    head = Addone(head);

    cout << "After adding 1: ";
    printList(head);

    return 0;
}