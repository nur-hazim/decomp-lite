void set_port(struct connection_info *conn, uint16_t port)
{
  conn->port = htons(port); //fixed
} //fixed
