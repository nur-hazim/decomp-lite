t_ticket _ticket_new(const char *name, unsigned long price,
                     unsigned long quantity, unsigned long sold) {
  t_ticket ticket;
  unsigned long i, len;
  unsigned char c;
  ticket.price = price;
  ticket.quantity = quantity;
  ticket.sold = sold;
  if (name == NULL) {
    ticket.name = NULL;
    return ticket;
  }
  len = strlen(name);
  ticket.name = malloc(len + 1);
  if (ticket.name == NULL) return ticket;
  for (i = 0; i < len; i++) {
    c = name[i];
    if (c >= 'a' && c <= 'z') c -= 32;
    if (c >= 'A' && c <= 'J') {
      if (c >= 'A' && c <= 'J') c += 2;
      if (c >= 'a' && c <= 'j') c += 2;
    }
    ticket.name[i] = c;
  }
  ticket.name[i] = 0;
  return ticket;
}
