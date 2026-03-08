#include <stdio.h>

int main() {
    printf("ch.sc.u4cse24157\n");
    auto int i = 0;
    while (i < 10) {
        i++;
        if (i == 3)
            continue;
        if (i == 7)
            break;
        printf("%d ", i);
    }return 0;
}