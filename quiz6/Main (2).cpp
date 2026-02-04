#include <iostream>
using namespace std;

int main() {
int a;
cin>>a;
int b[a];
for(int i=0;i<a;i++)
  cin>>b[i];
int u=0;
for(int i=0;i<a;i++){
  if(b[i]==4){
    u++;
    b[i]=0;
  }
  else if(b[i]==3){
    for(int j=0;j<a;j++){
      if(b[j]==1){
      u++;
      b[i]=0;
      b[j]=0;
      break;
      }
    }
  }
    else if(b[i]==2){
      for(int j=i+1;j<a;j++){
        if(b[j]==2){
          b[j]=0;
          b[i]=0;
          u++;
          break;
        }
      }
      
    }
}
for(int i=0;i<a;i++){
  if(b[i]!=0)
    u++;
}
cout<<u;
    return 0;
}