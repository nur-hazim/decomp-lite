int
FUN_00101119(tbus *bus)
{
 int fd = bus->fd;
 bus->fd = -1;
 return close(fd);
}
