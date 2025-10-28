#include<iostream>
#include<string>
using namespace std;

//int main(){
  //  int n=4;
    //for(int i=1;i<n;i++){
      //  for(int j=1;j<n;j++){
        //    cout<<"*";
        //}
        //cout<<endl;
    //}
//}

//int main(){
  //  int marks[5]={12,45,56,78,89};   
    //int size=5;
    //for(int i=0;i<size;i++){
      //cout<<marks[i]<<endl;
    
    
    //}
    //return 0;
    
//}
//int main(){
  ///int n;
  //cout<<"enter a number here";
  //cin>>n;
  //int flag=0;
  //for(int i=2;i<=n;i++){
    //if(n%i==0){
      //flag=1;
      //break;
    //}

    //if(flag==1){
     //cout<<"not prime";
    
    //}
    //else
      //cout<<"prime";
  //}
  //return 0; 
     
  
//}
//int main(){
  //int n=4;
  //for(int i=0;i<n;i++){
    //for(int j=0;j<n-i;j++){
      //cout<<j<<" ";
    //}
    //cout<<endl;
  //}
  //return 0;
//}







//faboccani series
//int main(){
  //int a=0,b=1;
  //for(int i=1;i<=20;i++){
    //int c=a+b; //int main(){
  
    //cout<<   c    ;
    //a=b;
    //b=c;
  //}
  //return 0;
//}int main(){
  
//armstrong number
//int main(){
//int n,sum=0;
  //cout<<"enter a aermstrong number from 1to 999";
  //cin>>n;
  //int temp=n;
  //while(n!=0){
    //int rem=n%10;
    //sum+=rem*rem*rem;
    //n=n/10;
  //}
  //if(temp==sum)
    //cout<<"armstrong number";
  //else
  //cout<<"not armstrong number"<<sum;
  //return 0;
//}

//int main(){
  //int n=10;
  //int num=1;
  //for(int i=1;i<=n;i++){
    //for(int j=1;j<i;j++){
      //cout<<num<<" ";
      //num++;
    //} 

    //cout<<endl;
  //}  
    
//}
//int main(){
  //int n=4;
  //for(int i=0;i<=n;i++){
    // char  ch='A';
    //for(int j=0;j<i;j++){
      //cout<<ch++<<" ";
      
    //}
    //cout<<endl;
  //}
//}


  

//pyramid pattern:
//PYRAMID PATTERN"""?

//int main(){
  //int n=15;
  //for(int i=1;i<=n;i++){
    //for(int j=1;j<=n-i;j++)
  //cout<<" ";
    //for(int star=1;star<=2*i-1;star++){
  //cout<<"&";
    //}
    //cout<<endl;
  //}
//}

//****
 //***
  //**
   //* pattren ?
/*                                       
int main(){                                        
  int n=5;
  for(int i=0;i<n;i++){
    for(int j=0;j<i;j++){
      cout<<" ";
      

    }
    for(int star=1;star<n-i;star++){
      cout<<"*";
    }
    cout<<endl;
  }
  return 0;
}
  */




//pyramidal shape question
      // 1
      //121
     //12321
    //1234321






//int main(){
//int n=5;
  //for(int i=0;i<n;i++){//total number of rows
    //for(int j=0;j<n-i;j++){//no of spacing
      //cout<<" ";
    //}
    //for(int num=1;num<=i;num++){//print increasing number on left
      //cout<<num;
    //}
    //for(int num=i-1;num>=1;num--){//print decreasing number
      //cout<<num;    
    //}
    //cout<<endl;
  //}
  //return 0;
//)


///revrese pyramidal
//int main(){
  //int n=4;
  //for(int i=n;i>=1;i--){
    //for(int j=0;j<n-i;j++){
      //cout<<" ";
    //}
    //for(int star=1;star<=2*i-1;star++){
      //cout<<"&";
    //}
    //cout<<endl;
  //}
  //return 0;
//}

//int main(){
  //int n=5;
  //for(int i=n;i>=1;i--){
   // for(int j=0;j<=n-i;j++)
     // cout<<" ";
    //for(int star=0;star<=i;star++){    //if i rather than i than print  right traingle   * if n than rhombus is print
                                                                                      
      // cout<<"*";

    //}
    //cout<<endl;
  

  //}
//}



/*
int main() {
    int row = 5;
    int col = 5;

    for(int i = 1; i <= row; i++) {
        for(int j = 1; j <= col; j++) {
            if(i == 1 || i == row) {
                cout << '*';
            }
            else if(j == 1 || j == col) {
                cout << '*';
            }
            else {
                cout << ' ';
            }
        }
        cout << endl;
    }

    return 0;
}

*/
//int main(){ 
  //int row=5;
  //int col=5;
  //for( int i=1;i<=row;i++){
    //for(int j=1;j<=col;j++){
      //if(i==4 || i==row){
        //cout<<'*';
      //}
      //else if(j==1 || j==col ){
        //cout<<'*';
      //}
      //else{
        //cout<<' ';
      //}
