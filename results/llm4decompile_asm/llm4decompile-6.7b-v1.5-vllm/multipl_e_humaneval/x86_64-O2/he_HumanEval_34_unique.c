struct_1150 sub_1160(struct_1150 * ptr, size_t len) {
  size_t i;
  size_t j;
  size_t k;
  size_t l;
  struct_1150 ret;
  struct_1150 * tmp;
  struct_1150 * tmp2;
  ret.len = 0;
  ret.ptr = NULL;
  if (len == 0) {
    return ret;
  }
  tmp = malloc(len * sizeof(struct_1150));
  if (tmp == NULL) {
    return ret;
  }
  __memcpy_chk(tmp, ptr, len * sizeof(struct_1150), len * sizeof(struct_1150));
  for (i = 1; i < len; i++) {
    j = i;
    while (j > 0 && tmp[j - 1].len > tmp[j].len) {
      k = tmp[j - 1].len;
      tmp[j - 1].len = tmp[j].len;
      tmp[j].len = k;
      j--;
    }
  }
  l = 1;
  for (i = 1; i < len; i++) {
    if (tmp[i].len != tmp[i - 1].len) {
      l++;
    }
  }
  tmp2 = malloc(l * sizeof(struct_1150));
  if (tmp2 == NULL) {
    free(tmp);
    return ret;
  }
  l = 0;
  tmp2[l].len = tmp[0].len;
  for (i = 1; i < len; i++) {
    if (tmp[i].len != tmp[i - 1].len) {
      l++;
      tmp2[l].len = tmp[i].len;
    }
  }
  ret.len = l + 1;
  ret.ptr = tmp2;
  free(tmp);
  return ret;
}
