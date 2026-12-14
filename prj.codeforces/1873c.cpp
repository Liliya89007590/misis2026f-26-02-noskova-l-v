#include <iostream>
#include <string>

int main() {
    int t=0;
    std::cin >> t;
    while (t--) {
        int n, k;
        std::cin >> n >> k;
        std::string s;
        std::cin >> s;
        int a = 0;
        int i = 0;

        while (i < n) {
            if (s[i] == 'B') {
                a++;
                i += k;
            } else {
                i++;
            }
        }
        std:: cout << a << '\n';
    }
    return 0;
}
