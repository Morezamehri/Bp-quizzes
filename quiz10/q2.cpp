#include <iostream>
#include <iomanip>  
using namespace std;

class Date {
private:
    int day;    
    int month;  
    int year;   
public:
    Date(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
    }

    void set(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
    }

    void print() {
        cout << year << "/";
        cout << setfill('0') << setw(2) << month << "/";
        cout << setw(2) << day << endl;
    }
};

int main() {

    Date date1(0,0,0);
    int d,m,y;
    cout<<"tarikh bede aval rooz baad mah baad sal";
    cin>>d>>m>>y;
    date1.set(d,m,y);
    date1.print();
    return 0;
}
