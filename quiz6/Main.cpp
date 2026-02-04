#include <iostream>
using namespace std;

int main() 
{
int a;
cin>>a;
int  b[a],c[a];
for(int i=0;i<a;i++)
  cin>>b[i];

for(int i=0;i<a;i++)
  cin>>c[i];

int javab[a+1];  
for(int i=0;i<=a;i++)
  javab[i]=0;
  
for(int j=0;j<a;j++){
  int u=b[a-1-j]+c[a-1-j];
    javab[a-j]+=u;
if(javab[a-j]>9){
    javab[a-j]-=10;
    javab[a-1-j]++;
}
}
for(int i=0;i<=a;i++){
  if(i==0){
    if(javab[i]!=0)
      cout<<javab[i];
  }
else 
    cout<<javab[i];
}
    return 0;
}