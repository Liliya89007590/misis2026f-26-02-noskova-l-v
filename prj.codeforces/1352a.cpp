#include <iostream>
int main() {
    int t;
    std:: cin >> t;
    while (t--) {
        int n;
        std:: cin >> n;
        int a[10];
        int c = 0;
        int place = 1;
        while (n > 0) {
            int digit = n % 10;
            if (digit != 0) {
                a[c] = digit * place;
                c++;
            }
            n = n / 10;
            place = place * 10;
        }
        std:: cout << c << '\n';
        for (int i = 0; i < c; i++) {
            std:: cout << a[i] << ' ';
        }
        std:: cout << '\n';
    }
    return 0;
}