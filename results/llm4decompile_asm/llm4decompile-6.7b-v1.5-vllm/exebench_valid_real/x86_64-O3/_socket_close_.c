int sub_1120(int *fd)
{
 int ret;

 ret = close(*fd);
 *fd = -1;
 return ret;
}
