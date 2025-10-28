#include<iostream>
#include  <vector>
#include <deque>
#include <list>
#include <stack>
#include <queue>
#include <map>
#include <set>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main(){

    //vector<int>vec={2,3,4,5,5,6,7};
    //for(auto it = vec.rbegin(); it != vec.rend(); it++){
      //cout<<*it<<" ";
    //}
    //cout<<endl;
    //return 0;
  //}
  

  int i=n-1;j=n-1
  int carry =0;

  vector<int>ans;
    while(i>=0 && j>=0){
      int val1=A[i];
      int val2=B[j];
      int sum= val1+val2+carry;
      carry=sum/10;
      sum=sum%10;
      ans.push_back(sum);
    

    while(i>=0){
      int sum=A[i]+carry;
      carry=sum/10;
      sum=sum%10;
      ans.push_back(sum);
    }
    
    while(j>=0){
      int sum=B[j]+carry;
      carry=sum/10;
      sum=sum%10;
      ans.push_back(sum);  
    
    }
    
  while(carry!=0){
    int sum=carry;
    carry=sum/10;
    sum=sum%10;
    ans.push_back(sum);


  }
  return reverse(ans.begin(),ans.end());
  return ans;

