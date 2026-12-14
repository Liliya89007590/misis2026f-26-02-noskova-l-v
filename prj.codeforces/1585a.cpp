#include <iostream>
#include <vector>
int main() {
    int t;
    std:: cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        bool d = false;
        for (int i = 1; i < n; i++) {
            if (a[i] == 0 && a[i - 1] == 0) {
                d = true;
                break;
            }
        }
        if (d) {
            std::cout << -1 << '\n';
            continue;
        }
        int height = 1; 
        for (int i = 0; i < n; i++) {
            if (a[i] == 1) {
                if (i > 0 && a[i - 1] == 1) {
                    height += 5;
                } else {
                    height += 1;
                }
            }
        }
        std::cout << height << '\n';
    }
    return 0;
}
