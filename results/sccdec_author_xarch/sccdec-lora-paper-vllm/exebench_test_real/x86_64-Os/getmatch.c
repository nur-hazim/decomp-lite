 void sub_1119(struct _IO_file *f, char *s) {
  int i;
  for (i = 0; s[i]; i++) {
    f->c = getchar();
    f->col++;
    if (f->c != s[i])
      break;
  }
  if (s[i])
    sub_1120(f, s, i);
  else
    f->n = f->col - i;
}
