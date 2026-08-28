#include <iostream>
#include <algorithm>
#include <vector>
#include <stdio.h>
using namespace std;

#define N 100'000

int main () {
    int n, t;
    cin >> n >> t;
    int books[N];
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        books[i] = a;
    }
    int max = 0;
    for (int i = 0; i < n; i++) {
        int time_spent = 0;
        int books_read = 0;
        for (int j = i; j < n; j++) {
            books_read++;
            time_spent += books[j];
            if (time_spent > t) {
                books_read--;
                break;
            }
        }
        if (books_read > max) {
            max = books_read;
        }
    }
    cout << max << "\n";
}
