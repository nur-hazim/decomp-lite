 void sub_118e(struct sockaddr_in *addr, int port) {
    addr->sin_port = htons((unsigned short)port);
}
