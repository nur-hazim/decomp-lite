bool FUN_00101179(char *src, char *dst) {
  size_t i, j, len;
  char *buf;
  bool ret;
  if (dst == NULL || src == NULL) {
    return false;
  }
  len = strlen(dst);
  if (len == 0) {
    return true;
  }
  if (strlen(src) < len) {
    return false;
  }
  buf = malloc(len + 1);
  if (buf == NULL) {
    return false;
  }
  ret = false;
  for (i = 0; i < len; i++) {
    for (j = 0; j < len; j++) {
      buf[j] = dst[j % len];
    }
    buf[len] = '\0';
    if (strstr(src, buf) != NULL) {
      ret = true;
      break;
    }
  }
  free(buf);
  return ret;
}
