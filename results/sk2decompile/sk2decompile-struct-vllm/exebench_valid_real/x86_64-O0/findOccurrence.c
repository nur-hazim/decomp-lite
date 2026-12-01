int FUN_001010f9(char *a1, int *a2, int *a3) {
  if (a1 == NULL) return 1;
  do {
    (*a3)++;
    (*a2)++;
  } while (a1[*a2] == a1[*a2 + 1]);
  return 0;
}
