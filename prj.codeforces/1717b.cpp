#include <iostream>
#include <string>
int main() {
    int t;
    std:: cin >> t;
    while (t--) {
        int n, k, r, c;
        std:: cin >> n >> k >> r >> c;
        int tar = (r - 1 + c - 1) % k;
        for (int i = 0; i < n; i++) {
            std:: string row(n, '.');
            for (int j = 0; j < n; j++) {
                if ((i + j) % k == tar) {
                    row[j] = 'X';
                }
            }
            std:: cout << row << '\n';
        }
    }
    return 0;
}