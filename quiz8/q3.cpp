#include <iostream>
using namespace std;
int countOccurrences(const char* mainStr, const char* subStr) {
    int count = 0;
    const char* tempMain;
    const char* tempSub;
    while (*mainStr) {
        tempMain = mainStr;
        tempSub = subStr;
        while (*tempMain && *tempSub && *tempMain == *tempSub) {
            tempMain++;
            tempSub++;
        }
        if (*tempSub == '\0') {
            count++;
        }
        mainStr++;
    }
    return count;
}
int main() {
    char mainStr[100], subStr[100];
    cin.getline(mainStr, 100);
    cin.getline(subStr, 100);
    int u = countOccurrences(mainStr, subStr);
    if (u > 0) {
        cout << "The substring is found " << u << " times.";
    } 
    else 
        cout << "The substring is not found." << endl;
    return 0;
}