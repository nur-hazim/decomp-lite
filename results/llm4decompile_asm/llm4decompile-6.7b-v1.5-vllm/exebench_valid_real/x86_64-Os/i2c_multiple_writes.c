int sub_1119(char *buf, int len, struct sockaddr_in *addr)
{
 int ret;

 ret = write(buf, addr, len);
 if (ret == -1)
  return -1;
 if (ret != len)
  return -1;
 return 0;
}
