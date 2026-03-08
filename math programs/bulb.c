#include <stdio.h>

int main() {
    int n = 3; // Number of bulbs (change this value as needed)
    int bulbs[n]; // Array to store bulb states (0=OFF, 1=ON)
    int on_count;

    // Initialize all bulbs to OFF (0)
    for (int i = 0; i < n; i++) {
        bulbs[i] = 0;
    }

    // Perform n rounds of toggling
    for (int round = 1; round <= n; round++) {
        // Toggle bulbs in this round's pattern
        for (int i = round-1; i < n; i += round) {
            bulbs[i] = !bulbs[i]; // Toggle the bulb
        }

        // Count how many bulbs are ON
        on_count = 0;
        for (int i = 0; i < n; i++) {
            if (bulbs[i]) on_count++;
        }

        // Print results for this round
        printf("After round %d: %d bulbs are ON\n", round, on_count);
    }

    return 0;
} 