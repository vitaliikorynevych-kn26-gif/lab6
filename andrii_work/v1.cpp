#include <iostream>
using namespace std;

int main() {
    const int n = 12;
    int a[n] = {4, 3, 8, 5, 10, 15, 2, 7, 9, 6, 12, 20};
    double c[n];

    cout << "Заданий масив A: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    int count = 0, p = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            count++;
            if (count == 2) {
                p = i;
                break;
            }
        }
    }

    if (p == -1) {
        cout << "Непарних елементів менше двох - масив C не можна побудувати." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        c[i] = (i >= p) ? (double)a[i] / a[p] : a[i];
    }

    cout << "Новоутворений масив C: ";
    for (int i = 0; i < n; i++) cout << c[i] << " ";
    cout << endl;

    return 0;
}
