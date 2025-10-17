#include<iostream>
using namespace std;

class value {
private:
    int x;
public:
    value() {
        x = 5;
    }
    void show() {
        cout << "x = " << x << endl;
    }
};
int main() {
    value v;
    v.show();
    return 0;
}
