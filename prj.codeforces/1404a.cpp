#include <iostream>
#include <string>

int main() {

    int t =0;
    std::cin >> t;

    while (t--) {
        int n, k;
        std::cin >> n >> k;

        std::string s;
        std:: cin >> s;

        std:: string c(k, '?');
        bool ok = true;

        for (int i = 0; i < n; i++) {
            if (s[i] == '?') continue;

            int r = i % k;

            if (c[r] == '?') {
                c[r] = s[i];
            } else if (c[r] != s[i]) {
                ok = false;
            }
        }

        int nt = 0, nt1 = 0;

        if (ok) {
            for (int i = 0; i < k; i++) {
                if (c[i] == '0') nt++;
                else if (c[i] == '1') nt1++;
            }

            if (nt > k / 2 || nt1 > k / 2) {
                ok = false;
            }
        }

        std::cout << (ok ? "YES\n" : "NO\n");
    }

    return 0;
}