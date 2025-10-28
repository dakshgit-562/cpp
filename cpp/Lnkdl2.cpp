#include<iostream>
using namespace std;

class node {
public:
    int data;
    node*prev;
    node*next;


    //constructor
    node(int val ){
       data=val;
       next= prev= NULL;
    }
};
class doublylist{
    node*head;
    node*tail;

public:
  doublylist(){// Constructor: Jab list banegi to initially khali hogi
    head=tail=NULL;
  }

  void push_front(int val){
    node*newnode=new node(val);
    if(head==NULL){
        head=tail=newnode;

    }
    else{
        newnode->next=head;
        head->prev=newnode;
        head=newnode;
    }

  }
  void push_back(int val){
    node*newnode=new node(val);
    if(head==NULL){
        head=tail=newnode;

    }
    else{
        newnode->prev=tail;
        tail->next=newnode;
        tail=newnode;

    }
  }
  void pop_front(){
    if(head==NULL){
        cout<<"LL is empty"<<endl;
    }
    node*temp=head;
    head=head->next;
    if(head!=NULL){
      head->prev=NULL;



    }
    temp->next=NULL;
    delete temp;
  }
  void pop_back(){
    if(head==NULL){
        cout<<"LL is empty";

    }
    node*temp=tail;
    tail=tail->prev;
    if(head!=NULL){
        tail->next=NULL;

    }
    temp->prev=NULL;
    delete temp;
  }
  void insert(int val,int pos){
    if(pos<0)
  }
  void print(){
    node*newnode=head;

    while(newnode!=NULL){
        cout<<newnode->data<<" ";
        newnode=newnode->next;
        
    }
    cout<<"NULL\n";
  }

};
int main(){
    doublylist dll;
    

    dll.push_back(1);
    dll.push_back(2);
    dll.push_back(3);
    
    
    



   

    dll.print();
    
    

    return 0;
}
    