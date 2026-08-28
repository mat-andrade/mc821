#include <iostream>
#include <algorithm>
#include <vector>
#include <stdio.h>
using namespace std;

#define AREA(_b, _h) (((_b) * (_h)) / 2)
#define float double
float d, h;

float overlap(int y1, int y2) {
    if (y2 - y1 >= h) {
        return 0.0;
    }
    float a = y2 - y1;
    float x = d * a / h;
    float b2 = d - x;
    float h2 = h - a;
    return AREA(b2, h2);
}

int main () {
    int t;
    cin >> t;
    for (; t > 0; t--) {
        int n;
        cin >> n >> d >> h;
        float tri_area = AREA(d, h);
        float total_area = 0.0;
        int last_y = -h - 1;
        for (int i = 0; i < n; i++) {
            int y;
            cin >> y;
            total_area += tri_area - overlap(last_y, y);
            last_y = y;
        }
        printf("%f\n", total_area);
    }
}
