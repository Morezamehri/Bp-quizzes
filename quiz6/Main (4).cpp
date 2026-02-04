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
}
for(int i=0;i<a;i++){
  for(int j=i+1;j<a;j++){
    if (b[i]+b[j]==4){
      u++;
      b[i]=0;
      b[j]=0;
    }
  }
}
for(int i=0;i<a;i++){
  for(int j=i+1;j<a;j++){
    for(int z=j+1;z<a;z++){
      if(b[i]+b[j]+b[z]==4){
        u++;
        b[i]=0;
        b[j]=0;
        b[z]=0;
      }
    }
  }
}
for(int i=0;i<a;i++){
  for(int j=i+1;j<a;j++){
    for(int z=j+1;z<a;z++){
      for(int u=z+1;u<a;u++){
        if(b[i]+b[j]+b[z]+b[u]==4){
          u++;
          b[i]=0;
          b[j]=0;
          b[z]=0;
          b[u]=0;
        }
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