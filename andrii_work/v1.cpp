#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Vvedit rozmir masyvu n: ";
    cin >> n;
    int* a = new int[n];
    double* c = new double[n];
    cout << "Vvedit " << n << " elementiv masyvu A: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Zadanyi masyv A: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    int count = 0, p = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            count++;
            if (count == 2) { p = i; break; }
        }
    }

    if (p == -1) {
        cout << "Neparnykh elementiv menshe dvokh - masyv C ne mozhna pobuduvaty." << endl;
    } else {
        for (int i = 0; i < n; i++) c[i] = (i >= p) ? (double)a[i] / a[p] : a[i];
        cout << "Novoutvorenyi masyv C: ";
        for (int i = 0; i < n; i++) cout << c[i] << " ";
        cout << endl;
    }

    delete[] a;
    delete[] c;
    return 0;
}
