#include <iostream>
#include <queue>
using namespace std;
/*int main(){
   queue<int>q;
   q.push(11);
   cout<<"front of q is:"<<q.front()<<endl;
   q.push(15);
   cout<<"front of q is:"<<q.front()<<endl;
   q.push(17);
   cout<<"front of q is:"<<q.front()<<endl;

   q.pop();
   q.pop();
   q.pop();


  
   
   cout<<"size of queue is:"<<q.size()<<endl;
   q.pop();
   cout<<"size of queue is:"<<q.size()<<endl;
   if(q.empty()){
    cout<<"q is empty"<<endl;
   }
   else{
    cout<<" q is not empty"<<endl;
   }

   return 0;

*/

//queue using linked list
/*class node{
public:
  int data;
  node*next;

  node(int val){
    data=val;
    next=NULL;

  }
};
class myqueue{
    node*head;
    node*tail;
public:
    myqueue() {
        head=tail=NULL;
    }
    void push(int val){
        node*newnode=new node(val);
        if(empty()){
            head=tail=newnode;
        }
        else{
        tail->next=newnode;
        tail=newnode;
        }
    }
    void pop(){
        if(empty()){
            cout<<"queue is empty"<<endl;
            return ;
        }
        node*temp=head;
        head=head->next;
        delete temp;

    }
    int front(){
        if(empty()){
            cout<<"LL is empty"<<endl;
            return -1; ;

        }
        return head->data;

    }
    bool empty(){
        return head==NULL;
    }
};
int main(){
    myqueue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    while(!q.empty()){
    cout << "Front: " << q.front() << endl;
    q.pop();
}
    cout<<endl;
    return 0;
}
 
*/
//queue using array

/*class myqueue{

  int*arr;
  int qfront;
  int rear;
  int size;
public:
  myqueue(){
    size=101010;
    arr=new int[size];
    qfront=0;
    rear=0;
  }
  bool isempty(){
    if(qfront==rear){
      return true;

    }
    else{
      return false;

    }
  }
  void enqueue(int data){ //insert
    if(rear==size){
      cout<<"queue is full\n";
    }
    else{
      arr[rear]=data;
      rear++;
    }
  }
    
  
      cout<<"queue is empty\n";

    }
    else{
      int ans=arr[qfront];
      arr[qfront]=-1;
      qfront++;
      if(qfront==rear){
        qfront=0;
        rear=0;
      }
      return ans;
    }
  }
  int front(){
    if(qfront==rear){
      return -1;
    }
    else{
      return arr[qfront];
      }
    }

};
int main(){
  myqueue q;

  q.enqueue(10);
  q.enqueue(20);
  q.enqueue(30);

  cout << "Front of queue: " << q.front() << endl;      // 10
  cout << "Dequeue: " << q.dequeue() << endl;           // 10
  cout << "Dequeue: " << q.dequeue() << endl;           // 20
  cout << "Front of queue: " << q.front() << endl;      // 30
  cout << "Is queue empty? " << (q.isempty() ? "Yes" : "No") << endl;

  q.dequeue();  // 30
  cout << "Dequeue from empty queue: " << q.dequeue() << endl;  // -1
  cout << "Is queue empty now? " << (q.isempty() ? "Yes" : "No") << endl;

  return 0;
}

*/
    
//doubly ended list
/*int main(){
    deque<int>dq;
    dq.push_front(12);
    dq.push_back(14);

    cout<<dq.front()<<endl;
    cout<<dq.back()<<endl;

    dq.pop_front();
    cout<<dq.front()<<endl;
    cout<<dq.back()<<endl;
    dq.pop_back();
    if(dq.empty()){
        cout<<"queue is empty"<<endl;

    }
    else{
        cout<<"queue is not empty"<<endl;
    }

  

    return 0;
    
}
*/


//circular queue

/*#include <iostream>
using namespace std;

class circularqueue {
    int* arr;
    int currsize, cap;
    int front, rear;

public:
    circularqueue(int size) {
        cap = size;
        arr = new int[cap];  // ✅ Fix allocation
        currsize = 0;        // ✅ Initialize size
        front = 0;
        rear = -1;
    }

    void pop() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        front = (front + 1) % cap;
        currsize--;
    }

    void push(int data) {
        if (currsize == cap) {
            cout << "CQ is full" << endl;
            return;  // ✅ Stop insertion if full
        }
        rear = (rear + 1) % cap;
        arr[rear] = data;
        currsize++;
    }

    int getfront() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front];
    }

    bool empty() {
        return currsize == 0;
    }

    void printarr() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return;
        }

        int count = 0;
        int index = front;
        while (count < currsize) {
            cout << arr[index] << " ";
            index = (index + 1) % cap;
            count++;
        }
        cout << endl;
    }
};

// -------------------
// ✅ MAIN FUNCTION
// -------------------
int main() {
    circularqueue cq(3);
    cq.push(1);
    cq.push(2);
    cq.push(3);  // Queue is full now
    cq.pop();    // Removes 1
    cq.push(4);  // Inserts 4
    cq.printarr();  // Should print 2 3 4

    return 0;
}
*/
#include <iostream>
using namespace std;

// Structure to represent a petrol pump
struct petrolPump {
    int petrol;
    int distance;
};

// Function to find the starting point of the tour
int tour(petrolPump p[], int n) {
    int deficit = 0;
    int balance = 0;
    int start = 0;

    for (int i = 0; i < n; i++) {
        balance += p[i].petrol - p[i].distance;
        if (balance < 0) {
            deficit += balance;
            start = i + 1;
            balance = 0;
        }
    }

    if (deficit + balance >= 0) {
        return start;
    } else {
        return -1;
    }
}

int main() {
    // Example input
    int n;
    cout << "Enter number of petrol pumps: ";
    cin >> n;

    petrolPump *pumps = new petrolPump[n];

    cout << "Enter petrol and distance for each pump:\n";
    for (int i = 0; i < n; i++) {
        cout << "Pump " << i + 1 << " petrol and distance: ";
        cin >> pumps[i].petrol >> pumps[i].distance;
    }

    int startPoint = tour(pumps, n);

    if (startPoint != -1) {
        cout << "Start tour at petrol pump index: " << startPoint << endl;
    } else {
        cout << "No possible tour" << endl;
    }

    delete[] pumps; // Free the memory
    return 0;
}
