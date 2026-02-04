#include <iostream>
using namespace std;

int main() 
{
    int a;
    cin>>a;
    int u[a];
    double v[a];
    for(int i=0;i<a;i++){
      v[i]=1;
      cin>>u[i];
    }
    for(int i=0;i<a;i++){
      for(int j=i+1;j<a;j++){
        if(v[i]!=-10000000){
          if(u[i]==u[j]){
            v[i]++;
            v[j]=-10000000;
          }
        }
      }
    }
    for(int i=0;i<a;i++){
      double n=v[i]/a;
      if(v[i]>0){
        if(n>=0.5)
          cout<<u[i];
      }
    }

    return 0;
}