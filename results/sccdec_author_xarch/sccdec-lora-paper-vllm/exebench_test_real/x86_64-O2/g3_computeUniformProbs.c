 void init_human(double *human) {
  int i;
  for (i = 0; i < 3; i++) {
    human[i] = 1.0;
    human[i+3] = 1.0;
  }
}
