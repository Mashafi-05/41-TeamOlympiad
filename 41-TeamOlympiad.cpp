#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    int t[n];
    int a[n], b[n], c[n];
    int c1 = 0, c2 = 0, c3 = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &t[i]);
        if (t[i] == 1) {
            a[c1++] = i + 1;
        } else if (t[i] == 2) {
            b[c2++] = i + 1;
        } else if (t[i] == 3) {
            c[c3++] = i + 1;
        }
    }

    int w = c1;
    if (c2 < w) w = c2;
    if (c3 < w) w = c3;

    printf("%d\n", w);
    for (int i = 0; i < w; i++) {
        printf("%d %d %d\n", a[i], b[i], c[i]);
    }

    return 0;
}