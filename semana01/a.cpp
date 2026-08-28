#include <iostream>
#include <stdio.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    int pax = 0;
    int cap = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        pax -= a;
        pax += b;
        if (pax > cap) {
            cap = pax;
        }
    }
    cout << cap << "\n";
}
