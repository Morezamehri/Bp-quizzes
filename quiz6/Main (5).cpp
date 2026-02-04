#include <iostream>
using namespace std;

int main() 
{
int a;
cin>>a;
int arr[4];
arr[0]=0;
arr[1]=0;
arr[2]=0;
arr[3]=0;

for(int i=0;i<a;i++){
  int b=0;
  cin>>b;
  arr[b-1]++;
}
int taxi=0;
taxi+=arr[3];
while(arr[0]>0 && arr[2]>0){
  taxi++;
  arr[0]--;
  arr[2]--;
}
taxi+=arr[2];
if(arr[1]%2==0)
  taxi+=arr[1]/2;
else {
  taxi+=(arr[1]-1)/2;
  arr[1]=1;
  if(arr[0]>1){
    arr[1]--;
    arr[0]=arr[0]-2;
    taxi++;
  }
  else 
    taxi++;
}
taxi+=(arr[0]-arr[0]%4)/4;
if(arr[0]%4>0)
  taxi++;
cout<<taxi;  
    return 0;
}