int sub_112e(int *a, int *b) {
  int tmp = *a;
  *a = -*b;
  *b = tmp;
  return 0;
}
