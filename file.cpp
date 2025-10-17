#include <iostream>
using namespace std;

class shapes {
public:
    void area(int s) {
        cout << "Area of square is: " << s * s << endl;
    }
      void area(int l, int b) {
        cout << "Area of rectangle is: " << l * b << endl;
    }
    void area(double b, double h) {
        cout << "Area of triangle is: " << 0.5 * b * h << endl;
    }
};
int main() {
    shapes s1;
    s1.area(5);            
    s1.area(5, 6);        
    s1.area(5.0, 6.0);    
    return 0;
}
