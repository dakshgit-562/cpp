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

// Function to find middle node of linked list
node* getMiddle(node* head) {
    if (head == NULL || head->next == NULL) return head;

    node* slow = head;
    node* fast = head->next;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// Merge two sorted linked lists
node* merge(node* head1, node* head2) {
    if (head1 == NULL) return head2;
    if (head2 == NULL) return head1;

    node* result;

    if (head1->data <= head2->data) {
        result = head1;
        result->next = merge(head1->next, head2);
    } else {
        result = head2;
        result->next = merge(head1, head2->next);
    }

    return result;
}

// Merge Sort for Linked List
node* mergeSort(node* head) {
    if (head == NULL || head->next == NULL) return head;

    node* mid = getMiddle(head);
    node* rightHead = mid->next;
    mid->next = NULL;

    node* left = mergeSort(head);
    node* right = mergeSort(rightHead);

    return merge(left, right);
}

// Helper to print linked list
void printList(node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    node* head = new node(5);
    head->next = new node(3);
    head->next->next = new node(8);
    head->next->next->next = new node(2);
    head->next->next->next->next = new node(7);

    cout << "Original List: ";
    printList(head);

    head = mergeSort(head);

    cout << "Sorted List: ";
    printList(head);

    return 0;
}

