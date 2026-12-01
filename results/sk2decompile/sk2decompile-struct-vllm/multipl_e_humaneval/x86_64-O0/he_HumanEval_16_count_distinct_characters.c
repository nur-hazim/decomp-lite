unsigned long FUN_00101119(char* param1) {
  unsigned char local1[256];
  unsigned long local2;
  unsigned long i;
  unsigned char c;
  if (param1 == NULL) {
    return 0;
  }
  for (i = 0; i < 256; i++) {
    local1[i] = 0;
  }
  local2 = 0;
  for (i = 0; param1[i] != 0; i++) {
    c = param1[i];
    if (c >= 0x40 && c <= 0x5A) {
      c += 0x20;
    }
    if (local1[c] != 1) {
      local1[c] = 1;
      local2++;
    }
  }
  return local2;
}
