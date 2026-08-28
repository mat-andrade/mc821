#include <iostream>
#include <algorithm>
#include <vector>
#include <stdio.h>
using namespace std;

int main () {
    int n;
    cin >> n;
    vector<int64_t> s1(n + 2, 0), s2(n + 2, 0);
    for (int i = 1; i <= n; i++) {
        int64_t x;
        cin >> x;
        s1[i] = s1[i - 1] + x;
        s2[i] = x;
    }
    for (int i = n; i >= 1; i--) {
        s2[i] += s2[i + 1];
    }
    int i;
    for (i = n; i >= 1; i--) {
        bool found = false;
        int l = i + 1, r = n;
        while (l <= r) {
            int j = (l + r) / 2;
            if (s1[i] == s2[j]) {
                found = true;
                break;
            } else if (s1[i] < s2[j]) {
                l = j + 1;
            } else {
                r = j - 1;
            }
        }
        if (found) {
            break;
        }
    }
    cout << s1[i] << "\n";
}
