void func0(double *notas, int tamanho, double *maior) {
    int i;
    *maior = notas[0];
    for (i = 1; i < tamanho; i++) {
        if (notas[i] > *maior) {
            *maior = notas[i];
        }
    }
}
