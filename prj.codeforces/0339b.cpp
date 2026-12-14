#include <iostream>
int main() {
    int n, m;
    std:: cin >> n >> m;
    long t = 0;
    int c = 1;
    for (int i = 0; i < m; i++) {
        int a;
        std:: cin >> a;
        int d = (a - c + n) % n;// расстояние по часовой стрелке от cur до a
        t += d;
        c = a;
    }
    std:: cout << t << '\n';
    return 0;
}
