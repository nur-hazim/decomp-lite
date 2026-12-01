void _encode_int32(unsigned char **buf) {
  *buf = (unsigned char *)"\x01\x00\x00\x00";
  return;
}
