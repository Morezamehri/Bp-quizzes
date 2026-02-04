#include <iostream>
#include <string>
using namespace std;

int main() 
{
    int b[10];
    for(int i=0;i<10;i++)
      cin>>b[i];
    int *a=b;  
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
      int x,y;
      cin>>x>>y;
      if(y<0){
      int temp=0;
      for(int i=0;i<-y;i++){
        temp=*(a+x-1);
        *(a+x-1)=*(a+x-2);
        *(a+x-2)=temp;
        x--;
      }
      }
      else{
       int temp=0;
      for(int i=0;i<-y;i++){
        temp=*(a+x-1);
        *(a+x-1)=*(a+x);
        *(a+x)=temp;
        x++; 
      }
    }
    }
    int u;
    cin>>u;
    for(int i=0;i<10;i++)
      cout<<a[i]<<' ';
    cout<<endl;  
    if(a[0]==u)
      cout<<"you win!";
    else 
    cout<<"you lose!";

    return 0;
}
