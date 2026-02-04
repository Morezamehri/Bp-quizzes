#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string s;
    int n;
    cin >> s >> n;
    const char* ptr = s.c_str(); 
    for (int i = n + 1; i < s.length(); i++) {
        cout << *(ptr + i);
    }
    for (int i = 0; i <= n; i++) {
        cout << *(ptr + i);
    }

    return 0;
}
