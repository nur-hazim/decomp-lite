void FUN_001010f9(unsigned char *buf, int buf_size, int x, int y, int z,
                  int *start, int *size) {
  int i = 0;
  int j;
  int k;
  *start = 0;
  *size = 0;
  for (j = 1; j < x; j++) {
    for (k = i; k < buf_size; k++) {
      if (buf[k] == 0xCC && buf[k + 1] == 0xBC) {
        i = k + 2;
        break;
      }
    }
  }
  j = i;
  for (k = j; k < buf_size; k++) {
    if (buf[k] == 0xCC && buf[k + 1] == 0xBC) {
      break;
    }
  }
  for (k = 1; k < y; k++) {
    for (i = j; i < k; i++) {
      if (buf[i] == 0xCC && buf[i + 1] == 0xBD) {
        i++;
        break;
      }
    }
    if (i >= k) {
      break;
    }
  }
  k = i;
  for (i = k; i < buf_size; i++) {
    if (buf[i] == 0xCC && buf[i + 1] == 0xBD) {
      break;
    }
  }
  for (i = 1; i < z; i++) {
    for (j = k; j < i; j++) {
      if (buf[j] == 0xCC && buf[j + 1] == 0xBE) {
        j++;
        break;
      }
    }
    if (j >= i) {
      break;
    }
  }
  for (j = i; j < k; j++) {
    if (buf[j] == 0xCC && buf[j + 1] == 0xBE) {
      break;
    }
  }
  if (j >= k) {
    *start = k;
    *size = i - k;
  } else {
    *start = k;
    *size = j - k;
  }
}
