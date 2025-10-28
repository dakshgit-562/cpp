#include <iostream>
#include<string>

using namespace std;

//int main(){
//    int arr[5]={1,2,3,4,5};
  //  
//
//    int  size=5;

   // for(int st=0;st<size;st++){
 //       for(int end=st;end<size;end++){
     //      for(int i=st;end<-i,i++)
       //          cout<<arr[i];
         //   }
           // cout<<" ";
        //}
        //cout<<endl;
    //}
//};


/*
//SORTONE QUESTION OF ARRAY


void printarray(int arr[],int n){
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
  cout<<endl;
}

void sortOne(int arr[],int n){
  int left=0,right= n-1;
  while(left<right){
    while(arr[left]==0 && left<right){
      left++;

    }
    while(arr[right]==1 && left<right){
      right--;

    }
    if(left<right){
      swap(arr[left],arr[right]);
      left++;
      right--;
    }
  }
  
}



int main(){
  int arr[8]={1,0,0,0,0,0,0,0};
  sortOne(arr,8);
  printarray(arr,8);



}
*/



//int binarysearch(int arr[], int n, int target) {
   // int st = 0, end = n - 1;
    //while (st <= end) {
      //  int mid = st + (end - st) / 2;
        //if (target > arr[mid]) {
          //  st = mid + 1;
        //} else if (target < arr[mid]) {
          //  end = mid - 1;  // fix: should update end
        //} else {
          //  return mid;
      //  }
    //}
    //return -1;  // target not found
//}


//int main() {
  //  int arr[10] = {-1, 0, 1, 2, 3, 4, 5, 6, 7, 8};
    //int target = 0;
    //int index = binarysearch(arr, 10, target);  // pass size explicitly
    //cout << index << endl;
  //  return 0;
//}
//// sorting 
//void printarray(int arr[], int n) {
  //  for(int i = 0; i < n; i++) {
    //    cout << arr[i] << " ";
    //}
    //cout << endl;
//}

//void selectionsort(int arr[], int n) {
  //  for(int i = 0; i < n - 1; i++) {
    //    int min_idx = i;
      //  for(int j = i + 1; j < n; j++) {
        //    if(arr[j] < arr[min_idx]) {
          //      min_idx = j;
            //}
        //}
        // Swap after finding the minimum
        //swap(arr[i], arr[min_idx]);
    //}
//
//}
//void insertionsort(int arr[],int n){
  //for(int i=0;i<n;i++){
    //int temp=arr[i];
    //for(int j=i-1;j>=0;j++){
      //if(arr[i]>temp){
        //arr[j+1]=arr[j];
      //}
      //else{
        //break;
      //}
      //arr[j+1]=temp;
    //}
  //}


//FIND SQUARE ROOT OF A NUMBER IN SORTED SEARCH ARRAY 

//int binarysearch(int arr[],int n,int target){
  //int st=0,end=n;
  //int mid=st+(end-st)/2;
  
  //int ans=-1;
  //while(st<=end){
    //int square=mid*mid;
    //if(square==target){
      //return mid;
    
    //}
    //else if(square<target){
      //ans=mid;
      //st=mid+1;
    //}
    //else
    //{ 
      //st=mid-1;
    //}
    //mid=st+(end-st)/2;
  //}
  //return ans;
//}
//int main(){
  //int arr[7]={1,2,3,5,6,7,8};
  //int target=36;
  //int n=7;
  //cout<<binarysearch(arr,7,36);
//}




//left rotated array by 1

//void printarray(int arr[],int n){
  //for(int i=0;i<n;i++){
    //cout<<arr[i]<<" ";
  //}
  //cout<<endl;
//}


//void leftrotate(int arr[],int n){
  //int temp=arr[0];
  //for(int i=0;i<n-1;i++){
    
    //arr[i]=arr[i+1];

  //}
  //arr[n-1]=temp;
//}


//int main(){
  //int arr[5]={1,2,3,4,5};
  //int n=5;
  //printarray(arr,n);
  //leftrotate(arr,n);
  //printarray(arr,n);
  //return 0;
//)