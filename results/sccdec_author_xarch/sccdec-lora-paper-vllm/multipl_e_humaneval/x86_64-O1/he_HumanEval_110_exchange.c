 char *sub_10f9(byte *a1, size_t a1__len, byte *a2, size_t a2__len) {
  size_t a1_i;
  size_t a2_i;
  size_t a1_len;
  size_t a2_len;
  size_t a1_cnt;
  size_t a2_cnt;
  a1_i = 0;
  a1_len = a1__len;
  a1_cnt = 0;
  a2_i = 0;
  a2_len = a2__len;
  a2_cnt = 0;
  while (a1_i < a1_len) {
    if (a1[a1_i] & 1) {
      a1_cnt++;
    }
    a1_i++;
  }
  while (a2_i < a2_len) {
    if (!(a2[a2_i] & 1)) {
      a2_cnt++;
    }
    a2_i++;
  }
  if (a1_cnt > a2_cnt) {
    return "1";
  } else {
    if (a1_cnt < a2_cnt) {
      return "2";
    } else {
      return "0";
    }
  }
}
