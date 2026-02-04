#include <iostream>
#include <string>
using namespace std;
class Account {
private:
    string name;      
    double balance;   
public:
    Account(string accountName, double initialBalance) {
        name = accountName;
        if (initialBalance >= 0) {
            balance = initialBalance;
        } 
        else {
            balance = 0;  
        }
    }
    void varizz(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "variz: " << amount << endl;
        } 
        else {
            cout << "in mablagh variz nemisheh." << endl;
        }
    }
    void bardashtt(double bardasht) {
        if (bardasht > 0) {
            if (bardasht <= balance) {
                balance -= bardasht;
                cout << "bardasht: " << bardasht << endl;
            } 
            else {
                cout << "mojodi kafi nist" << endl;
            }
        } 
        else {
            cout << "in mablagh bardasht nemisheh" << endl;
        }
    }
    void displayBalance() {
        cout << "mojodi: " << balance << endl;
    }
    void displayAccountInfo() {
        cout << "account holder: " << name << endl;
    }
};
int main() {
    Account account1("Mmd", 1000);
    account1.displayAccountInfo();
    account1.displayBalance();
    cout<<endl;
    account1.varizz(500);
    account1.displayBalance();
    cout<<endl;
    account1.varizz(-200);  
    account1.bardashtt(300);
    account1.displayBalance();
    cout<<endl;
    account1.bardashtt(2000);
    account1.bardashtt(-100); 
    account1.displayBalance();
    cout<<endl;
    return 0;
}
