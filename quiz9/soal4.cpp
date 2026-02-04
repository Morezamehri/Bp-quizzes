
#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    string s,s1;
    cin >> s >>s1;

    int u = 0;
    char r = '\0'; 

    for (int i = 0; i < s.length(); i++)
    {
        for (int j = 0; j < s1.length(); j++)
        {
            if (s[i] == s1[j]) 
            {
                u++;
                s1[j] = r;
                break; 
            }
        }
    }
    if (u == s.length()) 
    {
        cout << "yes";
    }
    else
    {
        cout << "no";
    }

    return 0;
}
