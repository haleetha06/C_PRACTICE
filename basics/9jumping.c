//CH.SC.U4CSE24157
#include <stdio.h>

int main() {
    printf("CH.SC.U4CSE24157\n");
    int a = 10;
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < i; j++) {
            if (j == 3) {
                goto end;  //
            }
            printf("%d\n", j);
        }
    }

end:
    return 0;
}
