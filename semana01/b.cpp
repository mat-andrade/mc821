#include <iostream>
#include <algorithm>
#include <stdio.h>
using namespace std;

#define N 200000

int main () {
    int t;
    cin >> t;
    int arr[N];
    for (; t > 0; t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        if (n > 2) {
            sort(arr, arr + (n - 1));
            for (int i = n - 3; i >= 0; i--) {
                arr[n - 2] -= arr[i];
            }
        }
        cout << arr[n - 1] - arr[n - 2] << "\n";
    }
}
