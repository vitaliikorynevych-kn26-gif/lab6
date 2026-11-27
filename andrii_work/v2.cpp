#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int n = 14;
    double a[n] = {-5, 3, -2, 8, 4, -7, 6, -1, 9, -3, 2, -4, 7, 1};

    cout << "Zadanyi masyv A: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    double sumNeg = 0, sumPos = 0;
    int cntNeg = 0, cntPos = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) { sumNeg += a[i]; cntNeg++; }
        else if (a[i] > 0) { sumPos += a[i]; cntPos++; }
    }

    double avgNeg = (cntNeg > 0) ? sumNeg / cntNeg : 1;
    double avgPos = (cntPos > 0) ? sumPos / cntPos : 0;

    for (int i = 0; i < n; i++) {
        int pos = i + 1;
        if (pos % 2 == 0 && a[i] < 0) a[i] = avgNeg;
        else if (pos % 2 != 0)        a[i] = avgPos;
    }

    cout << "Peretvorenyi masyv A: ";
    cout << fixed << setprecision(2);
    for (int i = 0; i < n; i++) {
        cout << setw(7) << a[i];
    }
    cout << endl;

    return 0;
}
