#include<iostream>
#include <queue>
#include <vector>
using namespace std;

/*vector<int>sortKsortedarray(vector<int> &arr,int k){
    priority_queue<int,vector<int>,greater<int>>minheap;
    vector<int>result;
    for(int i=0;i<=k && i<arr.size();i++){
        minheap.push(arr[i]);
    }
    for(int i=k+1;i<arr.size();i++){
        result.push_back(minheap.top());
        minheap.pop();
        minheap.push(arr[i]);
    }
    while(!minheap.empty()){
        result.push_back(minheap.top());
        minheap.pop();

    }
    return result;

}
int main(){
    vector<int>arr={3,2,6,5,4,8};
    int k=4;
    vector<int>sortedarray=sortKsortedarray(arr,k);
    cout<<"sorted array";
    for(int val:sortedarray){
        cout<<val<<" ";

    }
    cout<<endl;
    return 0;
}*/
/*void heapify(int arr[],int n.int i){
    int left=2*i+1;
    int right=2*i+2;
    int largest=i;

    if(left<n && arr[left]<arr[largest]){
        largest=left;
    }
    if(right<n && arr[right]<arr[largest]){
        largest=right;
    }
    if(largest!=i){
        swap(arr[i],arr[largest]);
        heapify(arr,n,i);
    }

}
vector<int>mergeMaxHeaps(vector<int>&heap1,vector<int>&heap2){

}*/


/*int mincostropes(vector<int>ropes){
    priority_queue<int,vector<int>,greater<int>>minheap(ropes.begin(),ropes.end());
    int totalcost=0;
    while(minheap.size()>1){
        int first=minheap.top();
        minheap.pop();
        int second=minheap.top();
        minheap.pop();
        int cost=first+second;
        totalcost+=cost;
        minheap.push(cost);

     
    }
    return totalcost;
}
int main(){
    vector<int> ropes = {4, 3, 2, 6};
    cout << mincostropes(ropes) << endl; // Output: 29
}
*/

//convert BST to minheap

//magician and chocolate
/*long long maxchocolate(vector<int>&bags,int k){
    priority_queue<int>maxheap(bags.begin(),bags.end());
    long long total=0;
    while(k-- && !maxheap.empty()){
        int chocolate=maxheap.top();
        maxheap.pop();
        total+=chocolate;
        maxheap.push(chocolate/2);


    }
    return total;

}
long long maxchocolate(vector<int>&bags,int k){
   long long total=0;
   while(k-- && !maxheap.empty){
       int chocolate=minheap.top();
       minheap.pop();
       total+=chocolate;
       maxheap.push(chocolate/2);
   }
   return total;
}
int main(){
    vector<int>bags={6,5};
    int k=3;
    cout<<maxchocolate(bags,k)<<endl;
    return 0;
}*/

//profit maximization
/*int profitmax(vector<int> &row, int seat) {
    priority_queue<int> maxheap(row.begin(), row.end());
    int sum = 0;

    while (seat > 0 && !maxheap.empty()) {
        int curr = maxheap.top(); // store the current largest
        maxheap.pop();

        sum += curr; // sell ticket
        if (curr - 1 > 0) {
            maxheap.push(curr - 1); // put back reduced value
        }

        seat--; // sold one ticket
    }
    return sum;
}

int main() {
    vector<int> row = {2, 3, 4}; 
    int seat = 4;
    cout << profitmax(row, seat) << endl; // Expected: 12
}*/

//sum of all element between K1 and K2 smallest element
int sumbwk1k2(vector<int>&arr,int k1,int k2){
    priority_queue<int, vector<int>, greater<int>> minheap(arr.begin(), arr.end());
    int sum = 0;
    int count=0;
    while(!minheap.empty()){
        int val=minheap.top();
        minheap.pop();
        count++;
        if(count > k1 && count < k2){
            sum+=val;
        }
    }
    return sum;
    
    
}
int main(){
    vector<int>arr={1,3,5,11,12,15};
    int k1=3;
    int k2=6;
    cout<<sumbwk1k2(arr,k1,k2)<<endl;
    return 0;

}