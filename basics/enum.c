#include <stdio.h>

enum Direction { NORTH, EAST, SOUTH, WEST };

int main() {
    enum Direction dir = 2;

    switch (dir) {
        case NORTH:
            printf("You are going North.\n");
            break;
        case EAST:
            printf("You are going East.\n");
            break;
        case SOUTH:
            printf("You are going South.\n");
            break;
        case WEST:
            printf("You are going West.\n");
            break;
    }

    return 0;
}
