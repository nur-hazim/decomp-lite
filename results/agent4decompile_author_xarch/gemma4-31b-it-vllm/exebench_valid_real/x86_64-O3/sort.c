#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void sort(int *permutation, int idx)
{
    int i;
    int j;
    int key;

    if (idx < 9) {
        for (i = idx + 1; i < 9; i++) {
            key = permutation[i];
            j = i - 1;
            while (j >= idx && permutation[j] > key) {
                permutation[j + 1] = permutation[j];
                j--;
            }
            permutation[j + 1] = key;
        }
    }
}
