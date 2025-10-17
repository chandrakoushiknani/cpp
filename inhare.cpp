#include <iostream>
using namespace std;

class area {
protected:
    void calarea(int l, int b) {
        cout << "Area of rectangle: " << l * b << endl;
    }
};

class rectangle : public area {
public:
    rectangle() {
        int l, b;
        cout << "Enter l, b values: ";
        cin >> l >> b;
        calarea(l, b);
    }
};

int main() {
    rectangle r;
    return 0;
}
