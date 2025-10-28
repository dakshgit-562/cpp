#include<iostream>
#include<string>

#include<vector>
#include<algorithm>

using namespace std;
//bool checkpalindrome(const char a[],int n) {
  //  int i=0;
    //int j=n-1;
    //while(i<=j){
      //  if(a[i]!=a[j]){
        //    return false;
        
       // }
        //else{
          //  i++;
            //j--;
        
        //}
        
    //}
    //return true;
//}
//int main(){
  //  char a []="daksh";
    //int n =strlen(a);
    //if(checkpalindrome(a,n)){
      //  cout<<"palindrome"<<endl;
    
    //}
    //else{
      //  cout<<"not palindrome"<<endl;
    //}
    //return 0;
//}

/**

int main(){
   int arr[5]={1,2,3,4,5};
   int matrix[4][3]={{1,2,3},{4,5,6},{7,8,9},{1,2,3}};
   int row=4;
   int col=3;

   for(int i=0;i<row;i++){
       for(int j=0;j<col;j++){
          cout<<matrix[i][j]<<" ";

       }
       cout<<endl;
    }
    cout<<endl;
    return 0;

   
}
**/

/* 
int maxsum(int mat[][3],int row,int col){
   int maxcolsum=INT16_MIN;


   for(int i=0;i<col;i++){
      int colsumI=0;
      for(int j=0;j<row;j++){
        colsumI+=mat[j][i];
        maxcolsum=max(maxcolsum,colsumI);

      }

   }
   return maxcolsum;
}
int main(){
  int matrix[3][3]={{1,2,3},{4,5,6},{7,8,9}};
  int row=3;
  int col=3;
  cout<<maxsum(matrix,row,col);
  return 0;
}
  */
  



//rescursion

/** 
void printNums(int n){
    if(n==1){
      cout<<"1/n";
      return;
  
    }
    cout<<n<<" ";
    printNums(n-1);

  
}
int main(){
  printNums(100);
  return 0;
}
**/ 
/**int sum(int n){
    if(n==0){
        return true;

    }
    return n+sum(n-1);


}
int main(){
    cout<<sum(5)<<endl;
    return 0;
}

*/


// print digit as alphabet
/** 
void saydigit(int n,string arr[]){
  if(n==0){
    return ;

  }
  int digit=n%10;
  n=n/10;
  saydigit(n,arr);
  cout<<arr[digit]<<" ";

}
int main(){
  string arr[6]={"zero","one","two","three","four","five"};
  int n;
  cin>>n;
  
  cout<<endl<<endl<<endl;
  saydigit(n,arr);
  cout<<endl<<endl<<endl;
  
}

**/

/**int power(int n){
  if(n==0){
    return 1;

  }
  int smallerproblem=power(n-1);
  int bigproblem=2*power(n-1);

  return bigproblem;
}
int main(){
  int n;
  cin>>n;

  int ans=power(n);
  cout<<ans<<endl;
}

**/

/** 
bool binarysearch(int arr[] ,int  st,int end,int target){
  if(st>end){
    return true;
  
  }  
  int mid=st+(end-st)/2;

  if(arr[mid]==target){
    return true;

  }else if(arr[mid]<target){
    binarysearch(arr,mid+1,end,target);
  }else{
    binarysearch(arr,st,mid-1,target);

  }  

  
   
}
int main(){
  int arr[5]={1,2,3,4,5};
  int target=4;
  
  cout<<binarysearch(arr,0,4,target);
  return 0;
}

**/
/*
bool issorted(int arr[],int n){
  if(n==1){
    return true;

  }
  int ans=arr[n-2]<=arr[n-1] && issorted(arr,n-1);
  return ans;
}
int main(){
  int arr[5]={1,2,3,5,6};
  int n=5;
  cout<<issorted(arr,n)<<endl;
  return 0;
}
*/

/*
bool checkpalindrome(string str,int i,int j){
  if(i>j){
    return true ;

  }if(str[i]!=str[j]){
    return false;
  }else{
    
    return checkpalindrome(str,i+1,j-1);

  }
}
  


int main(){
  string name="daksh is very good person";
  bool ispalindrome= checkpalindrome(name,0,name.length()-1);
  if(ispalindrome){
    cout<<"ispalindrome"<<endl;

  }else{
    cout<<"not palindrome"<<endl;
    return 0;
  }
}
*/

/*
int power(int a,int b){
  if(b==0){
    return true;

  }if(b==1){
    return 0;

  }
  int ans=power(a,b/2);
  if(b%2==0){
    return ans*ans;

  }else if(b%2!=0){
    return a*ans*ans;

  }

}
int main(){
  int a,b;
  cin >>a,b;
  cout<<endl;
  int  ans=power(a,b);
  return 0;

}

*/
/*/
void sortarray(int *arr,int n){
  if(n==0||n==1){
    return ;

  }
  for(int i=0;i<n-1;i++){
    if(arr[i]>arr[i+1]){
      swap(arr[i],arr[i+1]);

    }
    

  }
  sortarray(arr,n-1);

}
int main(){
  int arr[5]={1,2,6,8,0};
  sortarray(arr,5);

  for(int i=0;i<5;i++){
    cout<<arr[i]<<" ";
    
  }
  return 0;
}
*/


/*
void merge(vector<int> &arr,int st,int mid,int end){
    vector<int>temp;
    int i=st,j=mid+1;
    while(i<=mid && j<=end){
      if(arr[i]<=arr[j]){
        temp.push_back(arr[i]);

        i++;
        //agar left ma chotta ha usa temp ma daal do

      }else {
        temp.push_back(arr[j]);
        j++;
        //agar right ka ha to temp ma daal do or ++
      }
    }while(i<=mid){
      temp.push_back(arr[i]);
        i++;
        bache huya ha usa bhi temp ma daal do left ma
      }


    
    while(j<=end){
      temp.push_back(arr[j]);
        j++;
      }//bache huya ha usa bhi temp ma daal do right ma
      
    for(int idx=0;idx<temp.size();idx++){// idx ++ ,eans idx is argust to zero
      arr[idx+st]=temp[idx];

    }
}

void mergesort(vector<int>&arr,int st,int end ){
  if(st<end){
    int mid=st+(end-st)/2;
    mergesort(arr,st,mid);
    mergesort(arr,mid+1,end);
    merge(arr,st,mid,end);

  }

  
}
int main(){
  vector<int>arr={1,34,5,6,7,8,4,55};
  mergesort(arr,0,arr.size()-1);
  for(int val:arr){
    cout<<val<<" ";

  }
  cout<<endl;
  return 0;


}

*/



/*
int partition(int arr[],int st,int end){
  int pivot=arr[st];
  int count=0;
  for(int i=st+1;i<=end;i++){
    if(arr[i]<=pivot){
      count++;
    }
  }
  int pivotindex=st+count;
  swap(arr[pivotindex],arr[st]);
  
  //right and left  wala ko sambal lo
  int i=st,j=end;
  while(i<pivotindex && j>pivotindex){
    while(arr[i]<=pivot){
      i++;
    }
    while(arr[j]>pivot){
      j--;
    }
    if(i<pivotindex && j>pivotindex){
      swap(arr[i++],arr[j--]);

    }
  }
  return pivotindex;
}
void quicksort(int arr[],int st,int end){
  if(st>=end){
    return ;
  }    
  int p=partition(arr,st,end);
  quicksort(arr,st,p-1);
  quicksort(arr,p+1,end);



}
int main(){
  int arr[14]={1,2,4,5,7,8,2,2,2,3,4,5,5,5};
  int n=14;
  quicksort(arr,0,n-1);
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";

  }

  
  cout<<endl;
  return 0;
}

*/


/*
void solve(vector<int>  nums,vector<int>output,int index,vector<vector<int>> &ans){
  // base case
  if(index>=nums.size()){
    ans.push_back(output);
    return ;

  }
  //exclude
  solve(nums,output,index+1,ans);
  //include
  int element=nums[index];
  output.push_back(element);
  solve(nums,output,index+1,ans);


}
int main(){
  vector<int>nums={1,4,5,3,2,2,9};
  vector<int>output;
  vector<int>ans;
  int index=0;
  solve(nums,output,index,ans);
  return 0;

}
*/


/*
int digsum(int n){
  if(n==0){
    return 0;
  }
  return n%10 +digsum(n/10);
}
int main(){
  int n=123;
  cout<<n<<"sum of digit is"<<digsum(n)<<endl;
  return 0;

}
*/


/*
void reversestring(string &s,int st,int end){
  if(st>=end){
    return ;

  }
  swap(s[st],s[end]);
  reversestring(s,st+1,end-1);
}
int main(){
  string s="daksh ";
  reversestring(s,0,s.length()-1);
  cout<<s<<endl;
  return 0;
}

*/




int merge(vector<int>&arr,int st,int mid,int end){
  vector<int>temp;
  int i=st,j=mid+1;
  int count=0;
  while(i<=mid && j<=end){
    if(arr[i]<arr[j]){
      temp.push_back(arr[i]);
      i++;
    }
    else{
      temp.push_back(arr[j]);
      count += (mid - i + 1); 
      j++;
    }
  }
  while(i<=mid){
    temp.push_back(arr[i]);
    i++;

  }
  while(j<=end){
    temp.push_back(arr[j]);
    j++;
  }
  for(int idx=0;idx<temp.size();idx++){// idx ++ ,eans idx is argust to zero
    arr[idx+st]=temp[idx];
  }
  return count;
}
int  mergesort(vector<int>&arr,int i,int j){
  int count=0;
  if(i>=j) return count;
  int mid=(i+j)/2;
  count+=mergesort(arr,i,mid);
  count+=mergesort(arr,mid+1,j);
  count+=merge(arr,i,mid,j);
  return count;

}
int numberOfInversions(vector<int>&arr,int n ){
  mergesort(arr,0,n-1);

}
int main() {
  vector<int> arr = {9,9,2,8,5,7,5,7,5,3,3,1,0};
  int n = arr.size();
  cout << "Number of inversions: " << numberOfInversions(arr, n) << endl;
  return 0;
}

class node{
public:
  int data;
  node*next;
  
  node(int val){
    this->data=val;
    this->next=NULL;    
  }
};

