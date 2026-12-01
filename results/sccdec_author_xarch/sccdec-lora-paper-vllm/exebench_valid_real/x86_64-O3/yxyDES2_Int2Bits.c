
void
swap_32_to_native(unsigned int x, unsigned int *r)
{
  unsigned char *s = (unsigned char *) &x;
  unsigned char *d = (unsigned char *) r;
  d[0] = s[3];
  d[1] = s[2];
  d[2] = s[1];
  d[3] = s[0];
  *r = *r & htonl_mask;
}
