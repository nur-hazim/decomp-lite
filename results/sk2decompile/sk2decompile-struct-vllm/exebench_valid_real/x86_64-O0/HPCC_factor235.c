int FUN_001010f9(int a, int* b) {
  int c;
  b[0] = b[1] = b[2] = 0;
  if (a % 2 != 0 && a % 3 != 0 && a % 5 != 0) {
    return 1;
  }
  c = a;
  if (c < 2) {
    return 1;
  }
  while (c >= 2 && c % 2 == 0) {
    b[0]++;
    c /= 2;
  }
  while (c >= 2 && c % 3 == 0) {
    b[1]++;
    c /= 3;
  }
  while (c >= 2 && c % 5 == 0) {
    b[2]++;
    c /= 5;
  }
  if (c == 1) {
    return 0;
  }
  return 1;
}
