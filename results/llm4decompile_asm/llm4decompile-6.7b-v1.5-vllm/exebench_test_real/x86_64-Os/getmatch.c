void sub_1119(struct _IO_FILE$link_t *a0, char *a1) {
  int i;
  for (i = 0; a1[i] != '\0'; i++) {
    a0->buf_pos = getchar();
    a0->buf_len++;
    if (a0->buf_pos != a1[i]) {
      return;
    }
  }
  a0->buf_len -= i;
}
