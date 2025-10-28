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

// node* reverse(node* head) {
//     node* curr = head;
//     node* prev = NULL;
//     node* next = NULL;

//     while (curr != NULL) {
//         next = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = next;
//     }
//     return prev;
// }

// bool palindrome(node* head) {
//     // ✅ Fix base condition
//     if (head == NULL || head->next == NULL) {
//         return true;
//     }

//     node* fast = head;
//     node* slow = head;

//     // Find middle
//     while (fast->next != NULL && fast->next->next != NULL) {
//         slow = slow->next;
//         fast = fast->next->next;
//     }

//     // Reverse second half
//     slow->next = reverse(slow->next);

//     // Compare both halves
//     node* first = head;
//     node* second = slow->next;
//     while (second != NULL) {
//         if (first->data != second->data) {
//             return false;
//         }
//         first = first->next;
//         second = second->next;
//     }
//     return true;
// }

// // ✅ Fixed: use class name "node" everywhere
// void insert(node*& head, int val) {
//     node* n = new node(val);
//     if (head == NULL) {
//         head = n;
//         return;
//     }
//     node* temp = head;
//     while (temp->next != NULL)
//         temp = temp->next;
//     temp->next = n;
// }

// void printList(node* head) {
//     while (head != NULL) {
//         cout << head->data << " -> ";
//         head = head->next;
//     }
//     cout << "NULL" << endl;
// }

// int main() {
//     node* head = NULL;
//     insert(head, 1);
//     insert(head, 2);
//     insert(head, 3);
//     insert(head, 2);
//     insert(head, 1);

//     printList(head);

//     if (palindrome(head))
//         cout << "Palindrome Linked List" << endl;
//     else
//         cout << "Not a Palindrome" << endl;

//     return 0;
// }
//also by using stack 
//put all the element to stack and then pop it if  equal both st.pop and node*curr then true elsse rreturn false


#include <iostream>
#include <stack>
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

void insert(node*& head, int val) {
    node* n = new node(val);
    if (head == NULL) {
        head = n;
        return;
    }
    node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = n;
}

void printList(node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

bool isPalindrome(node* head) {
    if (head == NULL || head->next == NULL)
        return true;

    stack<int> st;
    node* temp = head;

    // Step 1: Push all elements into stack
    while (temp != NULL) {
        st.push(temp->data);
        temp = temp->next;
    }

    // Step 2: Compare while popping
    temp = head;
    while (temp != NULL) {
        int topVal = st.top();
        st.pop();
        if (temp->data != topVal)
            return false;
        temp = temp->next;
    }

    return true;
}

int main() {
    node* head = NULL;
    insert(head, 1);
    insert(head, 2);
    insert(head, 3);
    insert(head, 2);
    insert(head, 1);

    printList(head);

    if (isPalindrome(head))
        cout << "Palindrome Linked List" << endl;
    else
        cout << "Not a Palindrome" << endl;

    return 0;
}