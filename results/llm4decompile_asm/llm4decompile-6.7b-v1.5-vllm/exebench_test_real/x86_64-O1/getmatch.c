void sub_1119(struct _IO_FILE$link_t * f, char * s) {
  int i;
  int j;
  for (i = 0; *s; i++) {
    f->_IO_read_ptr = getc(f->_IO_read_base);
    if (f->_IO_read_ptr != *s) {
      break;
    }
    s++;
    f->_IO_read_ptr++;
  }
  for (j = 0; *s; j++) {
    s++;
    f->_IO_read_ptr++;
  }
  f->_IO_save_end = f->_IO_read_ptr - i;
}
