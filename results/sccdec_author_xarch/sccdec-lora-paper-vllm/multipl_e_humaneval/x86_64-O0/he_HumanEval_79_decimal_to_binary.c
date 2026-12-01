 char *sub_1119(long p_1120) {
  int i;
  int j;
  long v0;
  long v1;
  char *result;
  if (p_1120 == 0) {
    char *tmp = malloc(6);
    if (tmp == NULL) {
      return NULL;
    }
    *((int *)tmp) = 16341012;
    *((short *)(tmp + 4)) = 98;
    return tmp;
  }
  v0 = p_1120;
  i = 0;
  v1 = v0;
  while (1) {
    v1 = v1 / 2;
    i = i + 1;
    if (v1 <= 0) {
      break;
    }
  }
  result = malloc(i + 5);
  if (result == NULL) {
    return NULL;
  }
  *result = 'd';
  *(result + 1) = 'b';
  j = i - 1;
  while (1) {
    *(result + j + 2) = (v0 % 2) ? '1' : '0';
    v0 = v0 / 2;
    j = j - 1;
    if (j < 0) {
      break;
    }
  }
  *(result + i + 2) = 'd';
  *(result + i + 3) = 'b';
  *(result + i + 4) = '\0';
  return result;
}
