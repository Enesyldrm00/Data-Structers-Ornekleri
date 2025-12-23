#include <stdio.h>

void insert(int arr[], int *n, int x, int pos) {
    for (int i = *n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = x;
    (*n)++;
}

void deleteElement(int arr[], int *n, int pos) {
    for (int i = pos; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

int main() {
    int arr[100] = {1, 2, 4, 5};
    int n = 4;

    insert(arr, &n, 3, 2);
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    deleteElement(arr, &n, 0);
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
