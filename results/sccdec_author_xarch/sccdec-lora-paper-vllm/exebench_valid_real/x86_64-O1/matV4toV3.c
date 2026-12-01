uchar sub_112e(struct _IO_FILE$link1 *a1, struct _IO_FILE$link2 *a2) {
  a2->_flags = a1->_flags;
  a2->_IO_read_ptr = a1->_IO_read_ptr;
  a2->_IO_read_end = a1->_IO_read_end;
  return 0;
}
