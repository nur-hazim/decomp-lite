BIO *_BIO_new_mem_buf(unsigned char *buf, long len, long max) {
  BIO *ret;
  if (max > len) {
    max = len;
  }
  ret = (BIO *)malloc(sizeof(BIO));
  if (ret != NULL) {
    ret->ptr = buf + len;
    ret->init = max - len;
  }
  return ret;
}
