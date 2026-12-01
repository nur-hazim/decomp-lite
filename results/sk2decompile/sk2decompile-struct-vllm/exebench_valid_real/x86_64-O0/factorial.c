void __init_fact(double *fact) {
  int i;
  fact[0] = 1.0;
  for (i = 0; i < 20; i++) {
    fact[i + 1] = (i + 1) * fact[i];
  }
}
