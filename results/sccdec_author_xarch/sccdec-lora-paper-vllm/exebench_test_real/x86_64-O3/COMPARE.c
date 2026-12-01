 void minmax(int *min, int *max, int n, int *vet) {
    *min = *max = vet[0];
    for (int i = 0; i < n; i++) {
        if (vet[i] > *max)
            *max = vet[i];
        if (vet[i] < *min)
            *min = vet[i];
    }
}
