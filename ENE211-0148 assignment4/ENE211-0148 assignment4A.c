#include <stdio.h>
#include <stdlib.h>


    int main() {
    int n, i, sum = 0;
    int j, count;
    int max, min;
    int k, temp;
    int val, pos;


    printf("Input the number of elements to store in the array :");
    scanf("%d", &n);

    int arr[n];
    printf("Input %d number of elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("The values store into the array are : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nThe values store into the array in reverse are : \n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    sum += arr[i];
    printf("\n Sum of all elements stored in the array is : %d\n", sum);

    printf("\n The unique elements found in the array are: \n");
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j]) {
                count++;
                break;
            }
        }
        if (count == 0) {
            printf("%d ", arr[i]);
        }
    }

    max = arr[0];
    min = arr[0];

        for (i = 1; i < n; i++) {
            if (arr[i] > max) max = arr[i];
            if (arr[i] < min) min = arr[i];
        }

    printf("\n Maximum element is : %d\n", max);
    printf("\n Minimum element is : %d\n", min);


    // Bubble sort
    for (i = 0; i < n - 1; i++) {
        for (k = 0; k < n - i - 1; k++) {
            if (arr[k] > arr[k + 1]) {
                temp = arr[k];
                arr[k] = arr[k + 1];
                arr[k + 1] = temp;
            }
        }
    }

    printf("Elements of array in sorted ascending order: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");


    int arr2[n + 1]; // Extra space for the new element
    printf("\n Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr2[i]);
    }


    printf("Input the value to be inserted : ");
    scanf("%d", &val);
    printf("Input the Position, where the value to be inserted :");
    scanf("%d", &pos);

    printf("The current list of the array : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }

    // Shift elements to the right (assuming 1-based position as shown in test data)
    for (i = n; i >= pos; i--) {
        arr2[i] = arr2[i - 1];
    }
    arr2[pos - 1] = val;
    n++;

    printf("\nAfter Insert the element the new list is : ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");


    return 0;
}
