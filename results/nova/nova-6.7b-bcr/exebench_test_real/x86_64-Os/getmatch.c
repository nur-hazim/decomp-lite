void func0(struct mbuf *mbuf, char *data) {
  uint32_t i = 0;

  while (data[i]!= '\0') {
    mbuf->data[i] = data[i];
    mbuf->pos += data[i] == mbuf->data[i];
    i++;
  }

  if (data[i] == '\0') {
    mbuf->pos = mbuf->size - i;
  }
}
