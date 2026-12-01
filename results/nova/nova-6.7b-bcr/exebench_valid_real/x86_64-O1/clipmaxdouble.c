double *func0(double *coeff, double valor, long size) {
    long i;

    for (i = 0; i < size; i++) {
        if (valor > coeff[i]) {
            coeff[i] = valor;
        }
    }

    return coeff;
}
