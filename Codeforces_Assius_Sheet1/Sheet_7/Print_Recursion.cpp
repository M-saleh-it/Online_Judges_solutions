#include<iostream>
using namespace std;
int sumDivide(int arr[],int n){
  if(n==0){
    return 0;
  }
  
  
  int c=sumDivide(arr,n-1);
  if(arr[n-1]%2==0){
    c++;
    
  }
  return c;
}
int main(){
   
 int arr[]={10,25,30,40};
 cout<<sumDivide(arr,4);
    
}
