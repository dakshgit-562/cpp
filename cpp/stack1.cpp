#include <iostream>
#include <vector>
#include <list>
using namespace std;
//stack using array
/*class stack{
    vector<int> v;
public:
  void push(int val){
    v.push_back(val);

  }
  void pop(){
    v.pop_back();
  }
  int top(){
    return v[v.size()-1];
  }
  bool empty(){
    return v.size()==0;
  }

};
int main(){
    stack s;

    s.push(1);
    s.push(3);
    s.push(5);//first top print
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;
    
}
    */

//stack using  linked  list
/*class  stack{
   list<int>l1;
public:
    void push(int val){
        l1.push_front(val);
    }
    void pop(){
        l1.pop_front();

    }
    int top(){
        return l1.front();
    }
    bool empty(){
        return l1.size()==0;
    }
};
int main(){
    stack s;

    s.push(1);
    s.push(3);
    s.push(5);//first top print
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;
    
}
*/

/*class stack{
public:
    int *arr;
    int top;
    int size;

    stack(int size){
        this->size=size;
        arr=new int[size];
        top=-1;
    }
    void push(int element){
        if(size -top> 1){
          top++;
          arr[top]=element;

        }
        else{
            cout<<"stack overflow"<<endl;
        }
    }
    void pop(){
        if(top>=0){
            top--;
        }else{
            cout<<"stack overflow"<<endl;
        }
    }
    int peak(){
        if(top>=0){
            return arr[top];
        }else{
            cout<<"stack is empty";
            return -1;
        }
    } 
    bool isempty(){
        if(top==-1){
            return true;
        }
        return false;
    }
};
int main(){
    stack st(5);
    st.push(22);
    st.push(12);
    st.push(45);
    st.push(55);
    cout<<st.peak()<<endl;
    st.pop();
    
    cout<<st.peak()<<endl;
    st.pop();
    cout<<st.peak()<<endl;
    st.pop();
    cout<<st.peak()<<endl;
    st.pop();
    cout<<st.peak()<<endl;
    st.pop();
    

    if(st.isempty()){
        cout<<"stack is empty"<<endl;
    }
    else{
        cout<<"stack is non empty"<<endl;
    }
    cout<<endl;
    return 0;

}*/
class node{
public:
    int data;
    node*next;
    

    node(int val){
        this->data=val;
        this->next=NULL;
    }


};
class stack{
private: 
    node*top;
public:
    stack() {
        top = nullptr;
    }
    void push(int element){
        node*newnode=new node(element);
        newnode->next=top;
        top=newnode;
        cout<<"pushed"<<element<<endl;
    }
    void pop(){
        if(top==NULL){
            cout<<"stack underflow"<<endl;
        }
        else{
           
            node*temp=top;
            int popped=temp->data;
            top=top->next;
            delete temp;
            cout<<"popped"<<popped<<endl;
        }
        

    }
    int peek(){
        if(top==NULL){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        else{
            return top->data;
        }

    }
    int gettop() {
        if (top != nullptr)
           return top->data;
        else {
           cout << "Stack is empty" << endl;
           return -1;
        }
    }  
    bool isempty(){
       return top==NULL;
    }
    ~stack(){
        while(top!=NULL){
        pop();
        cout<<"stack meemry cleaned"<<endl;
        }
    }
    
};
int main(){
   stack st;
   
   st.push(44);
   st.push(55);
   
   cout<<st.peek()<<endl;
    cout<<"top element"<<endl;
  
   st.pop();
 
   cout<<st.peek()<<endl;
   st.pop();
   cout<<st.peek()<<endl;
   st.pop();
   cout<<st.peek()<<endl;
   st.pop();
   cout<<st.peek()<<endl;
  
   st.pop();
   cout<<st.gettop()<<endl;

   if(st.isempty()){
    cout<<"stack is empty"<<endl;
   }
   else{
    cout<<"staxk is not empty"<<endl;
   }
   return 0;
}

