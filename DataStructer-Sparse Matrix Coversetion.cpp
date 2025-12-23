#include <stdio.h>

int main() {
    int matris[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    int boyut = 0;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 5; j++)
            if (matris[i][j] != 0)
                boyut++;

    int sparse[boyut][3];
    int k = 0;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 5; j++)
            if (matris[i][j] != 0) {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = matris[i][j];
                k++;
            }

    printf("Row Col Val\n");
    for (int i = 0; i < boyut; i++)
        printf("%d   %d   %d\n", sparse[i][0], sparse[i][1], sparse[i][2]);

    return 0;
}
