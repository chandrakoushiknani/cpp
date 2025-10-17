#include <iostream>
using namespace std;

class Sample {
	public:
           static int count;


            Sample() {
         count++;
            }

    static void showCount() {
        cout << "Number of objects created: " << count << endl;
    }
};

int Sample::count = 0;

int main() {
    Sample s1, s2, s3,s4;
    Sample::showCount();
    return 0;
}
