#include <iostream>
using namespace std;

int main() 
{
    long long a,b;
    cin>>a>>b;
    string c,d;
    cin>>c>>d;
    int f=0;
    for(int i=0;i<b;i++){
      for(int j=0;j<a;j++){
        if(d[i]==c[j]){
          f++;
        }
      }
    }
  if(f==b){  
    for(int i=0;i<b;i++){
      for(int j=0;j<a;j++){
        if(d[i]==c[j]){
          cout<<j<<' ';
          break;
        }
      }
    }
  }
  else cout <<"Not Found";
    return 0;
}