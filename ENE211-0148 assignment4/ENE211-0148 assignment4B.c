#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 5

    int buffer[BUFFER_SIZE];
    int head = 0;  // Points to the next write index
    int count = 0; // Tracks total elements currently stored

    void insertSample(int value) {
        buffer[head] = value;
        head = (head + 1) % BUFFER_SIZE;
        if (count < BUFFER_SIZE) {
            count++;
        }
    }

    void printSamples() {
        if (count == 0) {
            printf("Buffer is empty.\n");
            return;
        }

        // Calculate the index of the oldest element
        int oldestIndex = (count < BUFFER_SIZE) ? 0 : head;

        printf("Stored samples (oldest -> newest): ");
        for (int i = 0; i < count; i++) {
            int index = (oldestIndex + i) % BUFFER_SIZE;
            printf("%d ", buffer[index]);
        }
        printf("\n");
    }

    int main() {
        int choice, val;

        while (1) {
            printf("\n1. Insert sensor reading\n2. Print stored samples\n3. Exit\nChoice: ");
            scanf("%d", &choice);

            if (choice == 1) {
                printf("Enter sensor reading: ");
                scanf("%d", &val);
                insertSample(val);
            } else if (choice == 2) {
                printSamples();
            } else if (choice == 3) {
                break;
            } else {
                printf("Invalid option.\n");
            }
        }

        return 0;
    }
