#include<iostream>
using namespace std;
int maxNum(int a,int b,int c){
int max=a;
if(b>max){
  max=b;
}
if(c>max){
  max =c;
}
return max;
}
int minNum(int a,int b,int c){
int min=a;
if(b<min){
  min=b;
}
if(c<min){
  min =c;
}
return min;
}


int main(){
int A,B,C;
cin>>A>>B>>C;
cout<<minNum(A,B,C);
cout<<" ";
cout<<maxNum(A,B,C);
return 0;
}
