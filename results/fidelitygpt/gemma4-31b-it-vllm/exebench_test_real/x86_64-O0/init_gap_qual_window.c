int FUN_0010116e(int *dest, char *src, int src_len)
{
  int i;
  int j;
  int count;

  for (i = 0; i < 4; i++) {
    dest[i] = -1; //fixed
  }

  j = 0;
  count = 0;
  while (count < 4) {
    if (j < src_len) {
      if (src[j] != ' ') {
        dest[count] = (int)src[j]; //fixed
        count++;
      }
      j++;
    }
    else {
      dest[count] = -1; //fixed
      count++;
      j = src_len;
    }
  }
  return j;
} //fixed
