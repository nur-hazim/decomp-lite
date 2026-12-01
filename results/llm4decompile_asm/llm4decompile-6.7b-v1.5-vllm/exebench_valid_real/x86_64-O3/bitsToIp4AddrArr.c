int
htonl(unsigned int hostlong, unsigned char *netlong)
{
  netlong[0] = (hostlong >> 24) & 0xff;
  netlong[1] = (hostlong >> 16) & 0xff;
  netlong[2] = (hostlong >> 8) & 0xff;
  netlong[3] = hostlong & 0xff;
  return 0;
}
