
# 1 
void sort(int permutation[], int idx)
{
    int i, j, curr;
    for (i=idx; i < 10 - 1; i++) {
        curr = permutation[i + 1];
        j = i;
        while (j > idx && curr < permutation[j]) {
            permutation[j + 1] = permutation[j];
            permutation[j] = curr;
            j--;
        }
        permutation[j + 1] = curr;
    }
}