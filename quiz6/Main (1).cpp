#include <iostream>
using namespace std;

int main() 
{
  int a;
cin>>a;
int b[a];
int t[a];
for(int i=0;i<a;i++)
  cin>>b[i];
for(int i=0;i<a;i++)
  t[i]=0; 

for(int i=0;i<a;i++){
  int u=0;
  if(b[i]!=-1){
    u=1;
    for(int j=i+1;j<a;j++){
    if(b[i]==b[j]){
      u++;
      b[j]=-1;
    }
  }
  }
 t[i]=u;  
    }
    
int max=t[0];
for(int i=1;i<a;i++){
  if(t[i]>=max)
  max=t[i];
}
cout<<max<<' ';

int i=0;
for(int z=0;z<a;z++){
  if(t[z]!=0)
    i++;
}
cout<<i;

    return 0;
}