#include <iostream>
#include <string>


int main() {
    

    int t = 0;
    std:: cin >> t;

    while (t--) {
        int n;
        std:: cin >> n;

        std:: string s;
        std:: cin >> s;

        int k;
        std:: cin >> k;

        bool special[26] = {false};
        for (int i = 0; i < k; i++) {
            char c;
            std:: cin >> c;
            special[c - 'a'] = true;
        }

        int an = 0;
        int last = -1;

        for (int i = 0; i < n; i++) {
            if (special[s[i] - 'a']) {
                int d;
                if (last == -1) {
                    d = i;
                } else {
                    d = i - last;
                }

                if (d > an) {
                    an = d;
                }

                last = i;
            }
        }

        std:: cout << an << '\n';
    }

    return 0;
}
