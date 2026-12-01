void _to_binary(unsigned int num, unsigned int *binary) {
  binary[0] = (num >> 7) & 0x1;
  binary[1] = (num >> 6) & 0x1;
  binary[2] = (num >> 5) & 0x1;
  binary[3] = (num >> 4) & 0x1;
  binary[4] = (num >> 3) & 0x1;
  binary[5] = (num >> 2) & 0x1;
  binary[6] = (num >> 1) & 0x1;
  binary[7] = num & 0x1;
}
