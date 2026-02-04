#include <iostream>
#include <vector>
using namespace std;

int main() {
  int a;
  cin >> a;
  vector<long int> s(a);

for (int i = 0; i < a; i++)
  cin >> s[i];

long long sood = 0;
for (int z = 0; z < a - 1; z++) {
      if (s[z] < s[z + 1]) {
          sood += (s[z + 1] - s[z]);
      }
  }

    cout << sood;
    return 0;
}
