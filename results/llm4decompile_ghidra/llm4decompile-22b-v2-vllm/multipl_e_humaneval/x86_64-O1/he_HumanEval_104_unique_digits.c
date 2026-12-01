struct IDS
get_ids(uint64_t *arr, uint64_t arr_len)
{
  struct IDS res = { .ids = NULL, .len = 0 };
  uint64_t *tmp = NULL, tmp_len = 0;
  uint64_t i, j;

  if (arr_len == 0) {
    return res;
  }

  tmp = malloc(arr_len * sizeof(uint64_t));
  if (tmp == NULL) {
    return res;
  }

  for (i = 0; i < arr_len; i++) {
    uint64_t n = arr[i];
    uint64_t m = n;

    if (n == 0) {
      continue;
    }

    while (n > 0) {
      if (n % 10 == 0) {
        goto next;
      }
      n /= 10;
    }

    tmp[tmp_len++] = m;

  next:
    continue;
  }

  for (i = 1; i < tmp_len; i++) {
    uint64_t key = tmp[i];
    j = i - 1;
    while((j >= 0) && (tmp[j] > key)) {
      tmp[j + 1] = tmp[j];
      j = j - 1;
    }
    tmp[j + 1] = key;
  }

  if (tmp_len > 0) {
    res.ids = malloc(tmp_len * sizeof(uint64_t));
    if (res.ids != NULL) {
      __memcpy_chk(res.ids, tmp, tmp_len * sizeof(uint64_t), tmp_len * sizeof(uint64_t));
      res.len = tmp_len;
    }
  }

  free(tmp);

  return res;
}
