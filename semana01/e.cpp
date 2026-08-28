#include <iostream>
#include <algorithm>
#include <vector>
#include <stdio.h>
using namespace std;

#define N 100'002

int main () {
    int n;
    cin >> n;
    int a[N];
    a[0] = 0;
    for (int i = 1; i <= n; i++) {
        int a_i;
        cin >> a_i;
        a[i] = a_i + a[i - 1];
    }
    a[n + 1] = __INT_MAX__;
    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int q;
        cin >> q;
        int l = 1, r = n;
        int j;
        while (l <= r) {
            j = (l + r) / 2;
            if (a[j - 1] < q && q <= a[j]) {
                break;
            } else if (q < a[j]) {
                r = j - 1;
            } else {
                l = j + 1;
            }
        }
        cout << j << "\n";
    }
}
