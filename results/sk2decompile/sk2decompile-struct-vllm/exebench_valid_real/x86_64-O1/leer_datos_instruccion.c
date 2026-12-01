void _decode_address(unsigned int address, unsigned char page,
                     unsigned int *bank, unsigned int *offset,
                     unsigned int *ram) {
  *ram = (address >> 2) & 1;
  *bank = (address >> 3) & 0x1f;
  *offset = (address & 3) * 256 + page;
}
