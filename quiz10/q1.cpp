#include <iostream>
#include <string>
using namespace std;
class Employee {
private:
    string name;           
    int employeeNumber;    
    int hourswork;       
    double hrate;     
public:
    Employee(string n, int number, int hours, double rate) {
        name = n;
        employeeNumber = number;
        hourswork = hours;
        hrate = rate;
    }
    double hoghogh() {
        double salary = (hourswork * hrate)*0.9;
        return salary;   
    }
    void printInfo() {
        cout << "name: " << name << endl;
        cout << "number karmand: " << employeeNumber << endl;
        cout << "hours worked: " << hourswork << endl;
        cout << "hourly rate: " << hrate << endl;
    }
    string getName() {
        return name;
    }
};

int main() {

    Employee employee1("mmd", 101, 160, 50); 
    Employee employee2("asghar", 102, 140, 60);   
    double salary1=employee1.hoghogh();
    double salary2=employee2.hoghogh();
    employee1.printInfo();
    cout<<"hoghogh: "<<salary1<<endl;
    cout<<endl;
    employee2.printInfo();
    cout<<"hoghogh: "<<salary2<<endl;
    cout<<endl;
    if (salary1 > salary2) {
        cout<<"hoghogh "<<employee1.getName()<<"bishtareh"<< endl;
    } 
    else if (salary2 > salary1) {
        cout<<"hoghogh "<<employee2.getName()<<" bishtareh"<<endl;
    } 
    else {
        cout<<"hoghogha mosaveh"<<endl;
    }
    return 0;
}
