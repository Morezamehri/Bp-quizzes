#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string a, b;
    getline(cin,a);
    getline(cin,b);
    bool javab = true;

    for (int u = 0; u < a.length(); u++) {
        bool found = false;
        for (int i = 0; i < b.length(); i++) {
            if (a[u] == b[i]) {
                found = true;
                break;
            }
        }
        if (!found) {
            javab = false;
            break;
        }
    }

    if (!javab)
        cout << "no";
    else 
        cout << "yes";

    return 0;
}
