#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);
    while (T!=0) {
        int K;
        scanf("%d", &K);
        char board[8][8];
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                board[i][j] = 'X';
            }
        }
        board[0][0] = 'O';
        int count = 1;
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                if (i == 0 && j == 0) continue;
                if (count < K) {
                    board[i][j] = '.';
                    count++;
                }
            }
        }
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                printf("%c", board[i][j]);
            }
            printf("\n");
        }
        T--;
    }
    return 0;
}