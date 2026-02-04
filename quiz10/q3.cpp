#include <iostream>
using namespace std;
class Rect {
private:
    double width;   
    double height;  

public:
    Rect(double w, double h) {
        width = w;
        height = h;
    }
    void set(double w, double h) {
        width = w;
        height = h;
    }

    double masahat() {
        return width * height;
    }
    bool square() {
        if(width == height)
            return true;
        else
            return false;    
    }
};

int main() {
    int width, height;
    cin>>width>>height;
    Rect rect(width, height);
    cout << "masahat: " << rect.masahat() << endl;
    if (rect.square()) {
        cout << "Moraaaaabeeee!!!" << endl;
    } else {
        cout << "is not Marabaaaa :(" << endl;
    }

    return 0;
}
