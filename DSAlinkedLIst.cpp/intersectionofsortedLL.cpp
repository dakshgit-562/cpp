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
void push(node** head_ref, int new_data) {
    node* new_node = new node(new_data);
    if (*head_ref == NULL) {
        *head_ref = new_node;
        return;
    }
    node* temp = *head_ref;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = new_node;
}

node*intersection(node*LL1,node*LL2){
    node*dummy=new node(-1);
    node*tail=dummy;
    dummy->next=NULL;
    node*a=LL1;
    node*b=LL2;
    while(a!=NULL && b!=NULL){
        if(a->data==b->data){
           tail->next=new node(a->data);
           tail=tail->next;
            a=a->next;
            b=b->next;
        }
        else if(a->data< b->data){
            a=a->next;
        }
        else{
            b=b->next;
        }
    }
    return dummy->next;

}
void printList(node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Example usage
int main() {
    node* LL1 = NULL;
    node* LL2 = NULL;

    push(&LL1, 1);
    push(&LL1, 2);
    push(&LL1, 3);
    push(&LL1, 4);

    push(&LL2, 2);
    push(&LL2, 4);
    push(&LL2, 6);

    node* result = intersection(LL1, LL2);

    cout << "Intersection: ";
    printList(result);

    return 0;
}