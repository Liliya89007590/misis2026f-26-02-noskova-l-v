#include <iostream>
int main() {
    int t;
    std:: cin >> t;
    while (t--) {
        int n, x;
        std:: cin >> n >> x;
        bool seen[250] = {false};
        for (int i = 0; i < n; i++) {
            int a;
            std:: cin >> a;
            if (a < 250) {
                seen[a] = true;
            }
        }
        int an = 0;
        for (int v = 1; v < 250; v++) {
            if (seen[v]) {
                an = v;
            } else if (x > 0) {
                x--;
                an = v;
            } else {
                break;
            }
        }
        std:: cout << an << '\n';
    }
    return 0;
}
