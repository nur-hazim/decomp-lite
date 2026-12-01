void
close_socket(struct socket_t *socket)
{
    int fd = socket->fd;
    socket->fd = -1;
    close(fd);
}
