#include <iostream>
using namespace std;

int main() 
{
int a,b;
cin>>a>>b;
for(int i=0;i<8;i++)
{
  for(int j=0;j<8;j++)
  {
    if(i==a && j==b)
    cout<<"H";
    else if((i==a-2 || i==a+2) && (j==a+1 || j==a-1))
    cout<<"X";
    else if((i==a-1 || i==a+1) && (j==a+2 || j==a-2))
    cout<<"X";
    else 
    cout<<"O";
  }
  cout<<endl;
}
    return 0;
}