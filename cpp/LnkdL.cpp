#include<iostream>
using namespace std;

class node{
public:
  int data;
  node*next;

  node(int val){//connstructor
    data=val;//dataset karu 
    next=NULL;//next ko null rakho

  }
};
class list{
  node*head;// Head pointer: list ke first node ko point karta hai
  node* tail;         // Tail pointer: list ke last node ko point karta ha

public:
  list(){// Constructor: Jab list banegi to initially khali hogi
    head=tail=NULL;

  }
  void push_back(int val){
    node*newnode=new node(val);
    //Agar list empty hai to pehla node head & tail dono banega
    if(head==NULL){ 
      tail=head=newnode;

    }else{
      tail->next=newnode;
      tail=newnode;
    }
  }
  void push_front(int val){
    node*newnode=new node(val);
    if(head==NULL){
      head=tail=newnode;
      return ;
    }
    else{
      newnode->next=head;
      head=newnode;
    }
  }
  void pop_back(){
    if(head==NULL){
      cout<<"LL is empty\n";
      return ;
    }
    else{
      node*temp=head;
      while(temp->next!=tail){
        temp=temp->next;

      }
      temp->next=NULL;
      delete tail;
      tail=temp;//tail ek kadam piche aagayegi temp ka pass after delete (update)

    }

  }
  void pop_front(){
    if(head==NULL){
      cout<<"LL is empty"<<endl;
      return ;

    }
    node*temp=head;  //remove connction of 1st node wit 2nd
    head=head->next;  //update the head to the next val
    temp->next=NULL;
    delete temp;  //if head is updated to next then the temp is empty delete it 
  }
  node*createlinkedlist(int arr[],int index,int size){
    if(index==size){
    return NULL;
    }
    node*temp;
    temp=new node(arr[index]);
    temp->next=createlinkedlist(arr,index+1,size);
    return temp;


  }
  void printLL(){
    node* temp=head;
    while(temp!=NULL){
      cout<<temp->data<<" "<<endl;
      temp=temp->next;

    }
    cout<<"NULL";

  }
  void insert(int val,int pos){
    if(pos<0){
      cout<<"invalid "<<endl;

    }
    if(pos==0){
      push_front(val);
      return ;
    }
    node*temp=head;
    for(int i=0;i<pos-1;i++){
      temp=temp->next;
    }
    node*newnode=new node(val);// Naya node banaya
    newnode->next = temp->next;        // Naya node ka next purane node ke next se jod diya
    temp->next = newnode;              // Pehle wale node ka next, naye node se jod diya
    
    
    
  
 

  }
  int search(int key){
    node*temp=head;
    int idx=0;

    while(temp!=NULL){
      if(temp->data==key){
        return idx;
      }
      temp=temp->next;
      idx++;
      
    }
    return -1;
    
  }
 
  
};
int main(){
  list l1;
  node*head;
  head=NULL;
  int arr[]={1,2,3,4,5};
  head=createlinkedlist(arr,0,5);
  l1.printLL();

  
  return 0;
}

class node{
public:
  int data;
  node*next;

  //constructor
  data(int val){
    this->data=val;
    this->next=

  }
}
