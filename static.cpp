#include <iostream>
using namespace std;

class sample {
private:
    static int x;

public:
    void show() {
        cout << x << endl;
    }
};
int sample::x = 10;
int main() {
    sample s;
    s.show();
    return 0;
}
