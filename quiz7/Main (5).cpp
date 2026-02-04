#include <iostream>
using namespace std;

int main() 
{
    int a;
    cin>>a;
    int u[a];
    int v[a];
    for(int i=0;i<a;i++){
      v[i]=1;
      cin>>u[i];
    }
    for(int i=0;i<a;i++){
      for(int j=i+1;j<a;j++){
        if(v[i]!=-100000){
          if(u[i]==u[j]){
            v[i]++;
            v[j]=-100000;
          }
        }
      }
    }
    double n=a/2;
    for(int i=0;i<a;i++){
      if(v[i]>=n)
        cout<<u[i];
    }
    return 0;
}