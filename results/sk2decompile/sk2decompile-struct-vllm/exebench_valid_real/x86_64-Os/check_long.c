void _get_opcode(unsigned char *start, unsigned char *end,
                 unsigned char *opcode) {
  if (end - start == 8) {
    *opcode = 0x74;
  } else {
    *opcode = 0x66;
  }
}
