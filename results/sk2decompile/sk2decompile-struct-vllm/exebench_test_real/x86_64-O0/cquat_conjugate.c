void _unpack_id(unsigned char *id, unsigned char *id_packed) {
  id[0] = id_packed[0] ^ 0x10;
  id[1] = id_packed[1] ^ 0x10;
  id[2] = id_packed[2] ^ 0x10;
  id[3] = id_packed[3];
}
