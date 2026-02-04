#include <iostream>
using namespace std;
struct book{
  string id;
  string name;
  string sub;
  string t;
};
bool contains(const string& str, const string& substring) {
    return str.find(substring) != string::npos;
}
int main() 
{
 int n;
 cin>>n;
 book a[n];
 for(int i=0;i<n;i++){
   cin>>a[i].id>>a[i].name>>a[i].sub>>a[i].t;
 }
 string u;
 cin>>u;
int found=0;
 for(int i=0;i<n;i++){
   if(contains(u,a[i].id)){
     cout<<"ID: "<<a[i].id<<", Name: "<<a[i].name<<", Subject: "<<a[i].sub<<", Stock: "<<a[i].t<<endl;
     found++;
   }
   else if(contains(u,a[i].name)){
     cout<<"ID: "<<a[i].id<<", Name: "<<a[i].name<<", Subject: "<<a[i].sub<<", Stock: "<<a[i].t<<endl;
     found++;
   }
   else if(contains(u,a[i].sub)){
     cout<<"ID: "<<a[i].id<<", Name: "<<a[i].name<<", Subject: "<<a[i].sub<<", Stock: "<<a[i].t<<endl;
     found++;
   }
   else if(contains(u,a[i].t)){
     cout<<"ID: "<<a[i].id<<", Name: "<<a[i].name<<", Subject: "<<a[i].sub<<", Stock: "<<a[i].t<<endl;
     found++;
   }

 }
 if(found==0)
  cout<<"not found";
    return 0;
}