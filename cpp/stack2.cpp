#include <iostream>
#include <stack>
#include <vector>
#include <unordered_map>
using namespace std;
/*
int main(){
    string str="hey :visual studio code how  are you";
    stack<int> s;
    for(int i=0;i<str.length();i++){
        char ch=str[i];
        s.push(ch);

    }
    string ans="";
    while(!s.empty()){
        char ch=s.top();
        ans.push_back(ch);
        s.pop();

    }
    cout<<"answer"<<ans<<endl;
    return 0;
}

*/
/*void insertAtBottom(stack<int>& s, int element) {
    if (s.empty()) {
        s.push(element);
        return;
    }

    int top = s.top();
    s.pop();

    insertAtBottom(s, element);

    s.push(top);
}

void reverseStack(stack<int>& s) {
    if (s.empty()) return;

    int top = s.top();
    s.pop();

    reverseStack(s);

    insertAtBottom(s, top);
}

void printStack(stack<int> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

int main() {
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);

    cout << "Original Stack: ";
    printStack(s);

    reverseStack(s);

    cout << "After Reverse: ";
    printStack(s);

    return 0;
}
*/
/*void sortedinsert(stack<int>&s,int element){
    if(s.empty()  || s.top()<element){
        s.push(element);
        return ;

    }
    int num=s.top();
    s.pop();

    sortedinsert(s,element);
    s.push(num);

}
void sortthestack(stack<int>&s){
    if(s.empty()){
        return;

    }
    int num=s.top();
    s.pop();

    sortthestack(s);
    sortedinsert(s,num);
}
void printStack(stack<int> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}
int main(){
stack<int> s;
    s.push(10);
    s.push(11);
    s.push(2);
    s.push(6);

    cout << "Original Stack: ";
    printStack(s);

    sortthestack(s);

    cout << "After sort: ";
    printStack(s);

    return 0;
}*/
/*
void insertatbottom(stack<int>&s,int element){
    if(s.empty()){
        s.push(element);
        return ;


    }
    int num=s.top();
    s.pop();

    insertatbottom(s,element);
    s.push(num);

}
void printStack(stack<int> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}
int main(){
    stack<int> stack;
    stack.push(10);
    stack.push(11);
    stack.push(2);
    stack.push(6);

    cout << "Original Stack: ";
    printStack(stack);

    insertatbottom(stack,4);

    cout << "After insert: ";
    printStack(stack);

    return 0;
}

*/
/*void insertatmiddle(stack<int>&s,int element,int mid){
    if(s.size()==mid){
    s.push(element);
    return;
    }
    int num=s.top();
    s.pop();

    insertatmiddle(s,element,mid);
    s.push(num);
}
void middle(stack<int>&s,int element){
   int mid=s.size()/2;
   insertatmiddle(s,element,mid);



}
void printStack(stack<int> s) {
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}
int main(){
    stack<int> stack;
    stack.push(10);
    stack.push(11);
    stack.push(2);
    stack.push(6);

    cout << "Original Stack: ";
    printStack(stack);

    middle(stack,4);

    cout << "After insert at middle: ";
    printStack(stack);

    middle(stack,4);
    cout << "After insert at middle again: ";
    printStack(stack);
    return 0;
}*/

/*int main(){
    vector<int>arr={6,8,0,1,2};
    stack<int>s;
    vector<int>ans(arr.size(),0);

    for(int i=arr.size()-1;i>=0;i--){
        while(s.size()>0  &&  s.top()<=arr[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;

        }
        else{
            ans[i]=s.top();//store ans of i in stack after that compare it with arr[i] amd if s.top greater hoga arr[i] to element pop ho gayenga 
        }
        s.push(arr[i]);
        

    }
    for(int val:ans){
        cout<<"->"<<val<<" ";
    }
    cout<<endl;
    return 0;

}
*/

/*vector<int>prevsmaller(vector<int>arr){
    stack<int>s;
    vector<int>ans(arr.size(),0);

    for(int i=0;i<arr.size();i++){
        while(s.size()>0 && s.top()>=arr[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;
        }
        else{
            ans[i]=s.top();

        }
        s.push(arr[i]);

    }
    return ans;
     

}
int main(){
    vector<int>arr={3,1,0,8,6};
    vector<int>ans=prevsmaller(arr);
    for(int val: ans){
        cout<<"->"<<val<<" ";
    }
    cout<<endl;
    return 0;
}
    

*/
/**
//celebrity problem 
int getcelebrity(vector<vector<int>> arr){
    int n=arr.size();
    stack<int>s;
    for(int i=0;i<n;i++){
        s.push(i);
    } 
    while(s.size() > 1){
        int i=s.top();
        s.pop();

        int j=s.top();
        s.pop();
        if(arr[i][j]==0){
            s.push(i);
        }
        else{
            s.push(j);
        }
    }
    int celeb=s.top();
    for(int i=0;i<n;i++){
        if((i!=celeb) && (arr[i][celeb]==0 || arr[celeb][i]==1)){
            return -1;
        }
    }
    return celeb;

}
int main(){
    vector<vector<int>>arr={{0,1,0},{0  ,0,0},{0,1,0}};
    int ans=getcelebrity(arr);

    cout<<"celebrity is : "  <<  ans<<endl ; 
    return 0;
}
    */
//span stock problem

/*int main(){
    vector<int>prices={100,80,60,70,60,80,75};
    vector<int>ans(arr.size(),0);
    stack<int>s;
    for(int i=0;i<prices.size();i++){
        while(s.size()>0 && prices[s.top()]<=prices[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i]=i+1;

        }
        if(s.size()>0){
            ans[i]=i-s.top();
        }
        s.push(i);
    }
    
    for(int val:ans){
        cout<<val<<" ";
    }
    cout<<endl;
};

*/
/*class node{
    int key,val;
    node*next;
    node*prev;

    node(int k,int v){
        key=k;
        val=v;

    }
    node*head=new node(-1,-1);
    node*tail=new node(-1,-1);
    unordered_map<int,node*>m;
    int limit;
    void addnode(node*newnode){
        node*oldnext=head->next;
        head->next=newnode;
        oldnext->prev=newnode;
        newnode->next=oldnext;
        newnode->next=head;
    }
    void delnode(node*oldnode){
        node*oldprev=oldnode->prev;
        node*oldnext=oldnode->next;

        oldprev->next=oldnext;
        oldnext->prev=oldprev;
    }
    LRUcache(int capacity){
        limit=capacity;
        head->next=tail;
    }
    void get(int key){
        if(m.find(key)==m.end()){//not exist
            return -1;

        }
        node*ansnode=m[key];
        int ans=ansnode->val;

        delnode(ansnode);
        delete(ansnode);
        
        addnode(ansnode);
        m[key]=ansnode;
        return ans;
    }

    void put(int key,int val){
        if(m[key]!=m.end()){
            node*oldnode=m[key];
            delnode(oldnode);
            m.erase(key);
        }
        if(s.size()==limit){
            m.erase(temp->prev->key);
            m.erase(temp->prev);
        }
        node*newnode=new node(key,val);
        delnode(newnode);
        m[key]=newnode;
    }

};
*/


class node{
public:
  int index;
  node*next;

  node(int x){
    index=x;
    next=NULL;


  }
};
class Nstack{
public:
    stack<int>st;
    int*arr;
    node**top;

    Nstack(int N,int S){
        arr=new int[S];
        top=new node*[N];
        for(int i=0;i<N;i++)
        top[i]=NULL;
        for(int i=0;i<S;i++)
        st.push(i);

    }
    bool push(int x,int n){
        if(st.empty()){
            return 0;
        }
        arr[st.top()]=x;
        node*temp=new node(st.top());
        temp->next=top[n-1];
        top[n-1]=temp;
        st.pop();
        return true;
    }
    int  pop(int m){
        if(top[m-1]==NULL){
            return -1; 
        }
        int element=arr[top[m-1]->index];
        st.push(top[m-1]->index);
        top[m-1]=top[m-1]->next;
        return element;

        
    }
};
int main() {
    Nstack ns(3, 10); // 3 stacks in one array of size 10

    ns.push(100, 1);
    ns.push(200, 2);
    ns.push(787, 3);
    ns.push(787, 1);
    ns.push(787, 2);
    ns.push(787, 1);
    ns.push(87, 3);
    ns.push(87, 3);
    ns.push(77, 3);
    ns.push(7,1);
    

    cout << ns.pop(2) << endl;  // 100
    cout << ns.pop(3) << endl;  // 200
    cout << ns.pop(1) << endl;  // 300
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    cout << ns.pop(1) << endl;  // -1 (empty)
    
    return 0;
}






















