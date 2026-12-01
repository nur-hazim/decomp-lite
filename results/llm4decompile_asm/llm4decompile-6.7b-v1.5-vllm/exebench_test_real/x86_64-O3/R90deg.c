int sub_1160(int *a, int *b) {
  int tmp = *a;
  *a = -*b;
  *b = tmp;
  return 0;
}
