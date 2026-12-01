void func0(int *vetor, int tamanho, int valor) {
    int i, j;
    for (i = 1; i < tamanho; i++) {
        int aux = vetor[i];
        for (j = i; (j > 0) && (vetor[j - 1] > aux); j--)
            vetor[j] = vetor[j - 1];
        vetor[j] = aux;
    }
}
