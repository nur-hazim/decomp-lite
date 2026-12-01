void _set_port(unsigned char *buf, unsigned short port) {
  unsigned short *p;
  p = (unsigned short *)buf;
  p++;
  *p = htons(port);
}
