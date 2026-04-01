#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};

    int* p = numbers; // same as &numbers[0]

    for (int i = 0; i < 5; i++) {
        cout << "Value: " << *(p + i) << endl;
    }

    return 0;
}