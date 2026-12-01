int _dwarf_pro_get_src_line_info(int fd, int is_dwo, unsigned char **data,
                                 int *size) {
  if (is_dwo >= 1) {
    *size = 0;
  } else {
    *size = fd;
  }
  return 0;
}
