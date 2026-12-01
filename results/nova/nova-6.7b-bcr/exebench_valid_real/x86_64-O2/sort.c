void func0(int *vetor, int tamanho) {
    int i, j, aux;
    for (i = tamanho; i < TAM; i++) {
        aux = vetor[i];
        for (j = i; (j >= tamanho) && (aux < vetor[j - 1]); j--) {
            vetor[j] = vetor[j - 1];
        }
        vetor[j] = aux;
    }
}
