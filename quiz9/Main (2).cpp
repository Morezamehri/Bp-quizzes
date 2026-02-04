#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string a, b;
    getline(cin,a);
    getline(cin,b);
    bool javab = true;

    for (int u = 0; u < b.length(); u++) {
        bool found = false;
        for (int i = 0; i < a.length(); i++) {
            if (b[u] == a[i]) {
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
