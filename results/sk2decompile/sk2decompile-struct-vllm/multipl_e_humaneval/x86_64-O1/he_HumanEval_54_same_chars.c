unsigned char FUN_00101119(unsigned char *param1, unsigned char *param2,
                            unsigned char *param3, unsigned long param4) {
  unsigned char bVar = 0;
  unsigned char bVar1;
  unsigned char local0[256];
  unsigned char local2[256];
  unsigned int i;
  if (param1 == NULL) {
    bVar = 1;
  }
  if (param2 == NULL) {
    bVar = 1;
  }
  if (param4 < 256) {
    bVar = 1;
  }
  if (bVar == 0) {
    for (i = 0; i < 256; i++) {
      local0[i] = 0;
    }
    for (i = 0; i < 256; i++) {
      local2[i] = 0;
    }
    while (*param1 != 0) {
      local0[*param1] = 1;
      param1++;
    }
    while (*param2 != 0) {
      local2[*param2] = 1;
      param2++;
    }
    for (i = 0; i < 256; i++) {
      if (local0[i] != local2[i]) {
        bVar = 0;
        break;
      }
    }
    if (bVar == 1) {
      bVar = 1;
    }
  }
  return bVar;
}
