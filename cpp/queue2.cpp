#include <iostream>
#include <queue>
#include <vector>
#include <stack>
using namespace std;
/*class mystack{
public:
    queue<int>q1;
    queue<int>q2;
    

    mystack() {

    }
    void push(int x){
        while(!q1.empty()){
          q2.push(q1.front());
          q1.pop();
        }
        q1.push(x);
        while(!q2.empty()){
           q1.push(q2.front());
           q2.pop();
        }
    }
    void pop(){
        if(!q1.empty()){
            q1.pop();
        }
    }
    int top(){
        if(!q1.empty()){
          return q1.front();
        }
        
    }
    bool empty(){
        return q1.empty();
    }
};
int main(){
     mystack s;

    cout << "Pushing 10" << endl;
    s.push(10);

    cout << "Pushing 20" << endl;
    s.push(20);

    cout << "Pushing 30" << endl;
    s.push(30);

    cout << "Current Top: " << s.top() << endl; // Should print 30

    s.pop(); // Pops 30

    cout << "Top after one pop: " << s.top() << endl; // Should print 20

    s.pop(); // Pops 20
    s.pop(); // Pops 10

    // Now stack should be empty
    if (s.empty()) {
        cout << "Stack is now empty." << endl;
    } else {
        cout << "Stack is not empty yet." << endl;
    }

    return 0;
}*/
//implementation of queue using stack

/*class myQueue{
public:
    stack<int>s1;
    stack<int>s2;
    myQueue(){
 
    }
    void push(int x){
        while(!s1.empty()){
          s2.push(s1.top());
          s1.pop();

        
        }
        s1.push(x);
        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }
    void pop(){
        if(!s1.empty()){
            s1.pop();
        }

    }
    int top(){
        if(!s1.empty()){
            return s1.top();
        }
    }
    bool empty(){
        return s1.top();
    }
    
};
int main(){
    myQueue q;

    cout << "Pushing 10" << endl;
    q.push(10);

    cout << "Pushing 20" << endl;
    q.push(20);

    cout << "Pushing 30" << endl;
    q.push(30);

    cout << "Current Top: " << q.top() << endl; // Should print 30

    q.pop(); // Pops 30

    cout << "Top after one pop: " << q.top() << endl; // Should print 20

    q.pop(); // Pops 20
    q.pop(); // Pops 10

    // Now stack should be empty
    if (q.empty()) {
        cout << "Stack is now empty." << endl;
    } else {
        cout << "Stack is not empty yet." << endl;
    }

    return 0;
}
*/
/*
queue<int>reversequeue(queue<int> q){
    stack<int>s;

    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }

    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
    return q;
};
int main(){

    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
   
    cout<<"original ";
    queue<int>temp=q;
    while(!temp.empty()){
        cout<<temp.front()<<" ";
        temp.pop();
    }
    q=reversequeue(q);
    cout<<"inreversal queue";
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;

}


vector<int>firstnegativeindex(vector<int>&arr,int k){
    vector<int>result;
    queue<int>q;

    int i=0,j=0;
    while(j<arr.size()){
        if(arr[j]<0){
            q.push(i);
        }
        if(j-i+1<k){
            j++;

        }
        else if(j-i+1==k){
            if(!q.empty()){
                result.push_back(arr[q.front()]);

                
            }
            else{
                result.push_back(0);
            }
            if(!q.empty() && q.front()==i){

                q.pop();
            }
            i++;
            j++;

        }
        return result;
      

        

        
    }
}*/
/*
#include <bits/stdc++.h>
using namespace std;

vector<long long> printFirstNegativeInteger(long long int arr[],
                                             long long int n, long long int k);

// Driver program to test above functions
int main() {
    long long int t, i;
    cin >> t;
    while (t--) {
        long long int n;
        cin >> n;
        long long int arr[n];
        for (i = 0; i < n; i++) {
            cin >> arr[i];
        }
        long long int k;
        cin >> k;

        vector<long long> ans = printFirstNegativeInteger(arr, n, k);
        for (auto it : ans) cout << it << " ";
        cout << endl;
    }
    return 0;
}
// } Driver Code Ends

vector<long long> printFirstNegativeInteger(long long int A[],
                                             long long int N, long long int K) {
         deque<long long int> dq;
         vector<long long> ans;
         int negative = -1;
         
         //process first window
         for(int i=0; i<K; i++) {
             if(A[i] < 0) {
                 dq.push_back(i);
             }
                 
         }
         
         //push ans for FIRST window
         if(dq.size() > 0) {
             ans.push_back(A[dq.front()]);
         }
         else
         {
             ans.push_back(0);
         }
         
         //now process for remaining windows
         for(int i = K; i<N; i++) {
             //first pop out of window element
             
             
             if(!dq.empty() && (i - dq.front())>=K ) {
                 dq.pop_front();
             }
             
             //then push current element
             if(A[i] < 0)
                dq.push_back(i);
             
            // put in ans
            if(dq.size() > 0) {
                 ans.push_back(A[dq.front()]);
            }
            else
            {
                ans.push_back(0);
            }
         }
         return ans;
 }*/

/*int sumofmaxmin(int arr[],int n,int k){
    deque<int>maxdeque,mindeque;
    int sum=0;

    for(int i=0;i<n;i++){
        if(!maxdeque.empty() && maxdeque.front()<=i-k){
            maxdeque.pop_front();

        }
        if(!mindeque.empty() && mindeque.front()<=i-k){
            mindeque.pop_front();
        }
        while(!maxdeque.empty() && arr[i]>=arr[maxdeque.back()]){
            maxdeque.pop_back();
            
        }
        while(!mindeque.empty() && arr[i]<=arr[mindeque.back()]){
            mindeque.pop_back();
        }
        maxdeque.push_back(i);
        mindeque.push_back(i);

        if(i>=k-1){
            sum+=arr[maxdeque.front()]+arr[mindeque.front()];
        }
    }
    return sum;

};
int  main(){
    int arr[]={2,5,-1,7,-3,-2,-1};
    int k=3;
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"sum of max and min "<<sumofmaxmin(arr,n,k)<<endl;
    return 0;
}
*/   
//interleave first leave with second half using two queue 
void interleavequeue(queue<int>&q){
    int n=q.size();
    if(n%2!=0){
        cout<<"size miust be even"<<endl;
        return ;
    }
    queue<int>firsthalf;
    for(int i=0;i<n/2;i++){
        firsthalf.push(q.front());
        q.pop();
    }
    while(!firsthalf.empty()){
        q.push(firsthalf.front());
        firsthalf.pop();
        q.push(q.front());
        q.pop();
    }

};
int main(){
    queue<int>q;
    
       q.push(11);
       q.push(12);
       q.push(13);
       q.push(14);
       q.push(15);
       q.push(16);
       q.push(17);
       q.push(18);


    
    interleavequeue(q);
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();

    }
    return 0;
}

//by using queue and stack
/*void interleave(queue<int>& q) {
    int n = q.size();
    if (n % 2 != 0) {
        cout << "Queue must have even number of elements.\n";
        return;
    }

    stack<int> st;

    // Step 1: Push first half into stack
    for (int i = 0; i < n / 2; ++i) {
        st.push(q.front());
        q.pop();
    }

    // Step 2: Append stack elements back to queue
    while (!st.empty()) {
        q.push(st.top());
        st.pop();
    }

    // Step 3: Rotate queue to bring second half to front
    for (int i = 0; i < n / 2; ++i) {
        q.push(q.front());
        q.pop();
    }

    // Step 4: Push first half into stack again
    for (int i = 0; i < n / 2; ++i) {
        st.push(q.front());
        q.pop();
    }

    // Step 5: Interleave stack and queue
    while (!st.empty()) {
        q.push(st.top());
        st.pop();

        q.push(q.front());
        q.pop();
    }
}

*/class node{
    public:
    int  index;
    node*next;

    node(int x){
        index=x;
        next=NULL;



    }
};
//add number in queue using k stack
/*class Nstack{
public:
   stack<int>st;
   int *arr;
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
    int pop(int m){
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
*/

class Nstack{
public:
   vector<int>st;
   int *arr;
   node**top;

   Nstack(int N,int S){
    for(int i=0;i<N;i++){
        top[i]==NULL;
    }
    for(int i=0;i<S;i++){
        st.push(i);
    }
   }

   bool push(int n,int x){
    if(st.empty()){
        return ;
    }
    arr[st.top()]=x;
    node*temp=new node(st.top());
   
   temp->next=top[n-1];
   top[n-1]=temp;
   st.pop();
   return true;
  }
  int pop(int m){
    if(top[m-1]==NULL){
        return -1;
    }
    top[m-1]
  }



}
