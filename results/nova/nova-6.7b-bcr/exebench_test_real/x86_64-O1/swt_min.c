void func0(double *notas, int tamanho, double *menor) {
    int i;
    *menor = notas[0];
    for (i = 1; i < tamanho; i++) {
        if (notas[i] < *menor) {
            *menor = notas[i];
        }
    }
}
