 char *sub_10f9(char *a1, int *a2) {
  char *result;
  int local1;
  result = a1;
  if (*a1 == '-') {
    local1 = 1;
    result = result + 1;
  } else {
    local1 = 0;
  }
  *a2 = -local1;
  return result;
}
