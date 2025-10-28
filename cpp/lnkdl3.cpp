#include <iostream>
#include <vector>
using namespace std;
/*
class node{
public:
  int data;
  node*next;

  node(int val){//connstructor
    this->data=val;//dataset karu 
    this->next=NULL;//next ko null rakho

  }
};
*/

/*
node* deleteNthNodefromtheEnd(node* head, int n){
    node*fast=head;
    node*slow=head;

    for(int i=0;i<n;i++){
        if(fast==NULL) return head;
        fast=fast->next;

    }
    if(fast==NULL){
        node* toDelete = head;
        head = head->next;
        delete toDelete;
        return head;
    }
    while(fast->next!=NULL){
        fast=fast->next;
        slow=slow->next;
    }
    node* toDelete = slow->next;
    slow->next=slow->next->next;
    delete toDelete;
    return head;
        

}
    int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);

    int n = 0;
    head = deleteNthNodefromtheEnd(head, n);
    if(n=0){
        cout<<"invalid node select try again"<<endl;
    }
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}


node*RotateListbyKthposition(node*temp,int k){
    int count=1;
    while(temp!=NULL){
        if(count==k) return temp;
        count++;
        temp=temp->next;


    }
    return temp;


}
node*rotate(node*head,int k){
    if(head==NULL || k==0) return head;
    node*tail=head;
    int len=1;
    while(tail->next!=NULL){
        tail=tail->next;
        len+=1;

    }
    if(k % len==0){
    return head;

    }
    k=k % len;
    tail->next=head;
    node*newLastnode=RotateListbyKthposition(head,len-k);
    head=newLastnode->next;
    newLastnode->next=NULL;
    return head;


};
int main(){
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);

    int n = 2;
    head = rotate(head, n);
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}

*/
/*
class node{
public:
  int data;
  node*next;
  node*prev;
  
  node(int val){
    this->data=val;
    this->prev=NULL;
    this->next=NULL;

  }
};
node*gettail(node*head){
    node*tail=head;
    while(head  && head->next!=NULL)head=head->next;
    return head;

    
}
vector<pair<int, int >> findPair(node*head,int k ){
    vector<pair< int , int>> ans;
    if(!head)return ans;
    node*left=head;
    node*right=gettail(head);
    while(left!=NULL && right!=NULL && left->data <= right->data){
        if(left->data +right->data==k){
            ans.push_back({left->data, right->data});
            left=left->next;
            right=right->prev;

        }
        else
        if(left->data+right->data < k){
            left=left->next;
        }
        else{
            right=right->prev;
        }
    }
    return ans;
};
int main(){
   node* head = new node(1);
    node* second = new node(2);
    node* third = new node(3);
    node* fourth = new node(4);
    node* fifth = new node(5);

    // Linking nodes with both next and prev
    head->next = second; second->prev = head;
    second->next = third; third->pr
    ev = second;
    third->next = fourth; fourth->prev = third;
    fourth->next = fifth; fifth->prev = fourth;


    int k = 9;
    vector<pair<int, int>> pairs = findPair(head, k);
    for (auto &p : pairs){                    // print the result vector
      cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;
    return 0;
}


*/
/*
class node{
public:
  int data;
  node*next;
  node*prev;

  node(int val){
    this->data=val;
    this->prev=NULL;
    
    this->next=NULL;

  }
};
*/
/*};
node*findMiddle(node*head){
    node*slow=head;
    node*fast=head;

    while(fast!=NULL && fast->next!=NULL && fast->next->next!=NULL){
        slow=slow->next;
        fast=fast->next;

    }
    return slow;
}
node*mergetwosortedList(node*head1,node*head2){
    if(head1==NULL){
    return head2;

    }
    if(head2==NULL){
    return head1;

    }
    if(head1->data<=head2->data){
        head1->next=mergetwosortedList(head1->next,head2);
        return head1;

    }
    else{
       head2->next=mergetwosortedList(head1,head2->next);
       return head2;

    }
}
node*sortLL(node*head){
    if(head==NULL || head->next==NULL){
       return head;

    }
    node*middle=findMiddle(head);
    node*right=middle->next;
    middle->next=nullptr;
    node*left=head;

    left=sortLL(left);
    right=sortLL(right);
    return mergetwosortedList(left,right);



};
int main(){
    node* head = new node(5);
    head->next = new node(7);
    head->next->next = new node(9);
    head->next->next->next = new node(2);
    head->next->next->next->next = new node(1);

    head=sortLL(head);
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}
*/
/*
class node{
public:
  int data;
  node*next;
  node*prev;

  node(int val){
    this->data=val;
    this->prev=NULL;
    
    this->next=NULL;

  }
};
node*DeleteAllOccurence(node*head,int target){
    node*temp=head;
    while(temp!=NULL){
        if(temp->data==target){-

            if(temp==head){
               head=temp->next;
            }
            node*nextnode=temp->next;
            node*prevnode=temp->prev;
            if (temp == head) {
                head = nextnode;
                if (head != NULL) head->prev = NULL;
            } else {
                if (nextnode != NULL) nextnode->prev = prevnode;
                if (prevnode != NULL) prevnode->next = nextnode;
            }

            delete temp;
            temp = nextnode;
        } else {
            temp = temp->next;
        }
    }
    return head;
}

void printList(node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    node* head = new node(1);
    node* second = new node(2);
    node* third = new node(3);
    node* fourth = new node(2);
    node* fifth = new node(2);

    // Linking nodes
    head->next = second; second->prev = head;
    second->next = third; third->prev = second;
    third->next = fourth; fourth->prev = third;
    fourth->next = fifth; fifth->prev = fourth;

    cout << "Before Deletion: ";
    printList(head);

    head = DeleteAllOccurence(head, 2);

    cout << "After Deletion: ";
    printList(head);

    return 0;
}

*/
/*
class node{
public:
  int data;
  node*next;

  node(int val){
    this->data=val;
    this->next=NULL;

  }
};
node*seggerateOddandEvenNode(node*head){
    if (head == NULL || head->next == NULL) {
        return head;
    }

    node* odd = head;  // Odd nodes pointer
    node* even = head->next;  // Even nodes pointer
    node* evenHead = even;  // Keep track of the head of the even nodes list

    // Traverse the list and segregate odd and even nodes
    while (even != NULL && even->next != NULL) {
        // Move odd pointer to the next odd node
        odd->next = odd->next->next;
        // Move even pointer to the next even node
        even->next = even->next->next;

        // Move both pointers one step forward
        odd = odd->next;
        even = even->next;
    }

    // Link the last odd node to the first even node
    odd->next = evenHead;

    return head;
}

int main() {
    // Create a sample linked list: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 8 -> 9
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = new node(6);
    head->next->next->next->next->next->next = new node(8);
    head->next->next->next->next->next->next->next = new node(9);

    // Segregate odd and even nodes
    head =seggerateOddandEvenNode (head);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}
*/
/*class node{
public:
  int data;
  node*next;

  node(int val){
    this->data=val;
    this->next=NULL;

  }
};
node*seggreteOddandEven(node*head){
    if(head==NULL && head->next==NULL){
        return head;

    }
    node*oddhead=NULL;
    node*oddtail=NULL;
    node*evenhead=NULL;
    node*eventail=NULL;

    node*curr=head;
    while(curr){
        if(curr->data %2!=0){
            if(!oddhead){
                oddhead=oddtail=curr;
            }
            else{
                oddtail->next=curr;
                oddtail=oddtail->next;

            }

        }
        else{
            if(!evenhead){
                evenhead=eventail=curr;

            }
            else{
                eventail->next=curr;
                eventail=eventail->next;

            }

        }
        curr=curr->next;
    }
    if(oddtail) oddtail->next=evenhead;
    if(eventail) eventail->next=NULL;
    return oddhead;
    return evenhead;

    
};
int main(){
node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = new node(6);
    head->next->next->next->next->next->next = new node(8);
    head->next->next->next->next->next->next->next = new node(9);

    // Segregate odd and even nodes
    head =seggreteOddandEven(head);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;

}
*/
/*
class node{
public:
  int data;
  node*next;

  node(int val){
    this->data=val;
    this->next=NULL;

  }
};
int addhelper(node*temp){
    if(temp==NULL){
        return 1;

    }
    int carry=addhelper(temp->next);
    temp->data+=carry;
    if(temp->data<10) return 0;
    temp->data=0;//if this is not write the answer is 1 10 10 10
    return 1;


}
node*addnode(node*head){
    int carry=addhelper(head);
    if(carry==1){
    node*newnode=new node(1);
    newnode->next=head;
    head=newnode;
    

    }
    return head;
    

};
int main(){
    node* head = new node(9);
    head->next = new node(9);
    head->next->next = new node(9);

    // Segregate odd and even nodes
    head =addnode(head);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}

*/




/*
node*sort0s1s2s(node*head){
    int zerocount=0;
    int onecount=0;
    int twocount=0;

    node*temp=head;
    while(temp!=NULL){
        if(temp->data==0){
            zerocount++;

        }
        if(temp->data==1){
            onecount++;
        }
        if(temp->data==2){
            twocount++;

        }
    }
    temp=head;
    while(temp!=NULL){
        if(zerocount!=0){
          temp->data=0;
          temp=temp->next;
        }
        if(onecount!=1){
            temp->data=1;
            temp=temp->next;
        }
        if(twocount!=2){
            temp->data=2;
            temp=temp->next;        
        }


    }
    return head;
};
int main(){
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(0);
    head->next->next->next = new node(0);
    head->next->next->next->next = new node(2);
    head->next->next->next->next->next = new node(1);
    head->next->next->next->next->next->next = new node(2);
    head->next->next->next->next->next->next->next = new node(0);

    
    head =sort0s1s2s(head);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}
*/
/*
//optimal
int findLenOfLoop(node*slow,node*fast){
  int count=1;
  fast=fast->next;
  while(slow!=fast){
    count++;
    fast=fast->next;

  }
  return count;
}
int lenofloop(node*head){
    node*slow=head;
    node*fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
           return findLenOfLoop(slow,fast);
        }

    }
    return 0;
};
int main(){
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = new node(6);
    head->next->next->next->next->next->next = new node(7);
    head->next->next->next->next->next->next->next = new node(8);
    head->next->next->next->next->next->next->next->next = new node(9);
    head->next->next->next->next->next->next->next->next->next = new node(10);
    head->next->next->next->next->next->next->next->next->next->next = head->next->next->next;  // 10 -> 4

    
    int loopLength = lenofloop(head);
    cout << "Length of the loop: " << loopLength << endl;

    return 0;
}

*/
/*
class node{
public:
   int data;
   node*next;

   node(int val){
    this->data=val;
    this->next=NULL;
   }
};
node*reverseLinkedList(node*head){
    node*curr=head;
    node*prev=NULL;
    node*next=NULL;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}

node*getKthnode(node*temp,int k){
    k-=1;
    while(temp!=NULL && k>0){
        k--;
        temp=temp->next;

    }
    return temp;
}
node*reverseKthnode(node*head,int k){
    node*temp=head;
    node*prevnode=NULL;
    while(temp!=NULL){
        node*Kthnode=getKthnode(temp,k);
        if(Kthnode==NULL){
            if(prevnode) prevnode->next=temp;
            break;
        }
        node*nextnode=Kthnode->next;
        Kthnode->next=NULL;
        node*newhead=reverseLinkedList(temp);
        if(temp==head){
            head=newhead;
    
        }
         else{
           prevnode->next=newhead;

        }
        prevnode=temp;
        temp=nextnode;
        
       
    }
    return head;
}
void printLL(node*head){
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;;
    }
    cout<<endl;
};

int main(){
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = new node(6);
    head->next->next->next->next->next->next = new node(8);
    head->next->next->next->next->next->next->next = new node(9);

    
    int k=2;
    head=reverseKthnode(head,k);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;




}
*/
/*
class node{
public:
  int data;
  node*next;
  node*random;

  node(int val){
    this->data=val;
    this->next=NULL;
    this->random=NULL;

  }
};
node*insertionInbetween(node*head){
   node*temp=head;
   while(temp!=NULL){
      node*nextelement=temp->next;
      node*copynode=new node(temp->data);
      copynode->next=nextelement;
      temp->next=copynode;
      temp=nextelement;
    }
}
void ConnectRandompointer(node*head){
    node*temp=head;
    while(temp!=NULL){
        node*copynode=temp->next;
        if(temp->random){
            copynode->random=temp->random->next;

        }
        else{
            copynode->random=nullptr;
        }
        temp=temp->next->next;

    }
}
node*getCopyList(node*head){
    node*temp=head;
    node*dummynode=new node(-1);
    node*res=dummynode;
    while(temp!=NULL){
        res->next=temp->next;
        res=res->next;
        temp->next=temp->next->next;

    }
    return dummynode->next;


}
node*cloneLL(node*head){
    insertionInbetween(head);
    ConnectRandompointer(head);
    return getCopyList(head);
}
void printLL(node*head){
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

};
int main(){
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = new node(6);
    head->next->next->next->next->next->next = new node(8);
    head->next->next->next->next->next->next->next = new node(9);

    
    
    head=getCopyList(head);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;


}
*/
#include <bits/stdc++.h>
using namespace std;
//brute force
/*
class node {
public:
    int data;
    node *next, *bottom;

    node(int newdata) {
        data = newdata;
        next = bottom = nullptr;
    }
};

// function to flatten the linked list
node*flatten(node*root){
    vector<int>values;
    while(root!=nullptr){
        values.push_back(root->data);
        node*temp=root->bottom;
        while(temp!=nullptr){
            values.push_back(temp->data);
            temp=temp->bottom;

        }
        root=root->next;
    }
    sort(values.begin(),values.end());
    node*tail=nullptr;
    node*head=nullptr;
    for(int i=0;i<values.size();i++){
       node*newnode=new node(values[i]);
       if(head==nullptr){
        head=newnode;
       }
       else{
          tail->bottom=newnode;
          
        }
        tail=newnode;


    }
    return head;


}
void printLL(node*head){
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->bottom;
    }
    cout<<endl;
}
int main(){
    node*head=new node(5);
    head->bottom=new node(7);
    head->bottom->bottom=new node(8);
    head->bottom->bottom->bottom=new node(8);
    head->bottom->bottom->bottom->bottom=new node(8);

    head->next=new node(10);
    head->next->bottom=new node(20);

    head->next->next=new node(19);
    head->next->next->bottom=new node(22);
    head->next->next->bottom->bottom=new node(50);

    head->next->next->next=new node(20);
    head=flatten(head);
    printLL(head);
    return 0;
}
*/
/*
class node {
public:
    int data;
    node *next, *bottom;

    node(int newdata) {
        data = newdata;
        next = bottom = nullptr;
    }
};
node*merge(node*List1,node*List2){
    node*dummynode=new node(-1);
    node*temp=dummynode;
    while(List1!=NULL && List2!=NULL){
        if(List1->data <= List2->data){
           temp->bottom=List1;
           temp=List1;
           List1=List1->bottom;
        }
        else{
            temp->bottom=List2;
            temp=List2;
            List2=List2->bottom;
        }
    }
    if(List1) temp->bottom=List1;
    else temp->bottom=List2;
    if(dummynode->bottom) dummynode->bottom->next=nullptr;
    return dummynode->bottom;
}
node*flatten(node*head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    node*mergehead=flatten(head->next);
    head=merge(head,mergehead);
    return head;
   
};
int main(){
    node*head=new node(5);
    head->bottom=new node(7);
    head->bottom->bottom=new node(8);
    head->bottom->bottom->bottom=new node(8);
    head->bottom->bottom->bottom->bottom=new node(8);

    head->next=new node(10);
    head->next->bottom=new node(20);

    head->next->next=new node(19);
    head->next->next->bottom=new node(22);
    head->next->next->bottom->bottom=new node(50);

    head->next->next->next=new node(20);
    head=flatten(head);
    node*curr=head;
    while(curr){
        cout<<curr->data<<" ";
        curr=curr->bottom;
    }
    cout<<endl;
    return 0;
}
*/
class node{
public:
    int data;
    node*next;
    node*prev;

    node(int val){
        this->data=val;
        this->next=NULL;
        this->prev=NULL;

    }
};
node*deletemiddle(node*head){
    if(!head || !head->next) return NULL;
    node*slow=head;
    node*fast=head;

    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

    }
    node*nextnode=slow->next;
    node*prevnode=slow->prev;

    if(prevnode) prevnode->next=nextnode;
    if(nextnode) nextnode->prev=prevnode;

    if(slow==head) head=nextnode;
    delete slow;
    
    return head;

    

};
int main(){
 node* head = new node(1);
    node* second = new node(2);
    node* third = new node(3);
    node* fourth = new node(4);
    node* fifth = new node(5);
    node* sixth = new node(6);
    node* seventh = new node(8);
    node* eighth = new node(9);

    // Linking next pointers
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = eighth;

    // Linking prev pointers
    second->prev = head;
    third->prev = second;
    fourth->prev = third;
    fifth->prev = fourth;
    sixth->prev = fifth;
    seventh->prev = sixth;
    eighth->prev = seventh;

    head = deletemiddle(head);

    // Print the result
    node* curr = head;
    while (curr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;

    return 0;
}