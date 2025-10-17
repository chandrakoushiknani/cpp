#include <iostream>
using namespace std;

class sample {
private:
    int x;

public:
    sample() {
        x = 34;
    }

    sample(const sample &S) {
        x = S.x;
    }

    void show() {
        cout << "x = " << x << endl;
    }
};

int main() {
    sample S1;
    S1.show();

    sample S2 = S1;
    S2.show();

    return 0;
}
