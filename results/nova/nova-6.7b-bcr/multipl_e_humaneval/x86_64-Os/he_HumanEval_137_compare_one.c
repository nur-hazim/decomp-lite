Polinomio func0(Polinomio p) {
    Polinomio func0;
    inicializaPolinomio(&func0);
    for (int i = 0; i < 4; i++) {
        if (p.coefs[i]!= 0) {
            func0.coefs[i] = p.coefs[i] * (i + 1);
        }
    }
    return func0;
}
