#include<iostream>
using namespace std;
void printN(int n){
    if(n<10){
      cout<<n;
        return ;
    }
 printN(n/10);
 cout<<" "<<n%10;

    }
int main(){
    int t=0;
    cin>>t;
      int n;
    while(t--){

    cin>>n;
  printN(n);
  cout<<"\n";
    }
  
}