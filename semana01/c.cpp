#include <iostream>
#include <algorithm>
#include <vector>
#include <stdio.h>
using namespace std;

#define N 10000

bool comp(pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

int main () {
    int s, n;
    cin >> s >> n;
    vector<pair<int, int>> dragons;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        dragons.push_back(make_pair(x, y));
    }
    sort(dragons.begin(), dragons.end(), comp);
    for (auto d : dragons) {
        if (s > d.first) {
            s += d.second;
        } else {
            cout << "NO\n";
            return 0; 
        }
    }
    cout << "YES\n";
}
