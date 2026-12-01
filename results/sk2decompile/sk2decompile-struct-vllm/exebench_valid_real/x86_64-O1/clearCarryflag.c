void _set_default_pkt_id(unsigned char *pkt) {
  unsigned char pkt_id = 0;
  pkt_id = 0x30;
  pkt[7] = pkt_id;
  return;
}
