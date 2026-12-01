void sub_1120(struct _IO_FILE$link3 * f, char const * s) {
 int i;
 for (i = 0; *s; i++) {
  f->pos = getc(f->fp);
  if (f->pos != *s) {
   f->pos++;
   break;
  }
  s++;
  f->pos++;
 }
 f->col = f->pos - i;
}
