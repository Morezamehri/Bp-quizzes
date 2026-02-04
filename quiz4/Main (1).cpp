#include <iostream>
using namespace std;

int main() 
{
int m,n;
cin>>m;
cin>>n;
for(int i=1;i<=m;i++)
{
  for(int j =1;j<=n;j++)
  {
    if(i==1 && j==1)
    cout<<"x ";
    else if(i==1 && j==n)
    cout<<'x';
    else if(i==m && j==n)
    cout<<'x';
    else if(i==m && j==1)
    cout<<"x ";
    else if(i==1)
    cout<<"- ";
    else if(j==1)
    cout<<"- ";
    else if(j==n)
    cout<<"-";
    else if(i==m)
    cout<<"- ";
    else if(i%2==j%2)
    cout<<"x ";
    else
    cout<<"- ";
}
cout<<endl;
}
    return 0;
}