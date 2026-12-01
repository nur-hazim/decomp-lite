void func0(void *p, int len) {
  char *pp = (char *)p;
  int i;

  for (i = 0; i < len; i++)
    pp[i] = 0;
}
