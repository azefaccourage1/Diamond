
#include <iostream>
using namespace std;

void drawDiamond(int size) {
    for (int i=1; i<=size; i++) {
        for (int j=1; j<=size - i; j++) {
            cout<< " ";
        }

        for (int k=1; k<=(2*i-1); k++) {
            cout << "*";
        }
        cout<< endl;
    }

    for (int i=size-1; i>=1; i--) {
        for (int j=1; j<=size-i;j++) {
            cout<< " ";
        }

        for (int k=1; k<=(2*i-1); k++) {
            cout<< "*";
        }
        cout<< endl;
    }
}

int main() {
    int size;

    cout << "Enter the size of the diamond: ";
    cin >> size;
    drawDiamond(size);

    return 0;
}
