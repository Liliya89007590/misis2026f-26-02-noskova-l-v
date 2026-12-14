#include <iostream>
#include <vector>
#include <string>
int main() {
    int t;
    std::cin >> t;
    while (t--) {
        std:: vector < std::string> board(8);
        for (int i = 0; i < 8; i++) {
            std:: cin >> board[i];
        }
        int r = -1, c = -1;
        for (int i = 1; i < 7; i++) {
            for (int j = 1; j < 7; j++) {
                if (board[i][j] == '#' &&
                    board[i - 1][j - 1] == '#' &&
                    board[i - 1][j + 1] == '#' &&
                    board[i + 1][j - 1] == '#' &&
                    board[i + 1][j + 1] == '#') {
                    r = i + 1;
                    c = j + 1;
                }
            }
        }

        std::cout << r << ' ' << c << '\n';
    }

    return 0;
}
