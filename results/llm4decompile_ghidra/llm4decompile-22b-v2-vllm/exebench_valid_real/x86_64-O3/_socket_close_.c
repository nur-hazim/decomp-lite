void
close_socket(struct context *ctx)
{
    int fd = ctx->sockfd;
    ctx->sockfd = -1;
    close(fd);
}
