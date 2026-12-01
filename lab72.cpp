#include <iostream>

using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {
        if (i == 2) {
            cout << endl;
            continue;
        }

        for (int j = 1; j <= i; j++) {
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}
