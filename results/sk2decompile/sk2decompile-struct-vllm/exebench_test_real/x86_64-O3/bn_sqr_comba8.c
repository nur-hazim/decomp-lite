void FUN_00101100(unsigned long *param_1, unsigned long *param_2) {
  int eax = 0;
  int ebx = 0;
  int ecx = 0;
  int edx = 0;
  int esi = 0;
  int edi = 0;
  eax = (int)(param_2[0] & 0x0000ffff);
  ebx = (int)(param_2[0] >> 16 & 0x0000ffff);
  ecx = eax * ebx;
  edx = eax * eax;
  esi = ebx * ebx;
  edi = ecx * 131072;
  param_1[0] = edx + edi;
  eax = (int)(param_2[1] & 0x0000ffff);
  ebx = (int)(param_2[0] & 0x0000ffff);
  ecx = (int)(param_2[1] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[1] = esi;
  eax = (int)(param_2[1] & 0x0000ffff);
  ebx = (int)(param_2[0] & 0x0000ffff);
  ecx = (int)(param_2[1] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[2] = esi;
  eax = (int)(param_2[2] & 0x0000ffff);
  ebx = (int)(param_2[0] & 0x0000ffff);
  ecx = (int)(param_2[2] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[3] = esi;
  eax = (int)(param_2[2] & 0x0000ffff);
  ebx = (int)(param_2[1] & 0x0000ffff);
  ecx = (int)(param_2[2] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[4] = esi;
  eax = (int)(param_2[3] & 0x0000ffff);
  ebx = (int)(param_2[2] & 0x0000ffff);
  ecx = (int)(param_2[3] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[5] = esi;
  eax = (int)(param_2[3] & 0x0000ffff);
  ebx = (int)(param_2[2] & 0x0000ffff);
  ecx = (int)(param_2[3] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[6] = esi;
  eax = (int)(param_2[4] & 0x0000ffff);
  ebx = (int)(param_2[3] & 0x0000ffff);
  ecx = (int)(param_2[4] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[7] = esi;
  eax = (int)(param_2[4] & 0x0000ffff);
  ebx = (int)(param_2[3] & 0x0000ffff);
  ecx = (int)(param_2[4] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[8] = esi;
  eax = (int)(param_2[5] & 0x0000ffff);
  ebx = (int)(param_2[4] & 0x0000ffff);
  ecx = (int)(param_2[5] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[9] = esi;
  eax = (int)(param_2[5] & 0x0000ffff);
  ebx = (int)(param_2[4] & 0x0000ffff);
  ecx = (int)(param_2[5] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[10] = esi;
  eax = (int)(param_2[6] & 0x0000ffff);
  ebx = (int)(param_2[5] & 0x0000ffff);
  ecx = (int)(param_2[6] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[11] = esi;
  eax = (int)(param_2[6] & 0x0000ffff);
  ebx = (int)(param_2[5] & 0x0000ffff);
  ecx = (int)(param_2[6] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[12] = esi;
  eax = (int)(param_2[7] & 0x0000ffff);
  ebx = (int)(param_2[6] & 0x0000ffff);
  ecx = (int)(param_2[7] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[13] = esi;
  eax = (int)(param_2[7] & 0x0000ffff);
  ebx = (int)(param_2[6] & 0x0000ffff);
  ecx = (int)(param_2[7] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[14] = esi;
  eax = (int)(param_2[7] & 0x0000ffff);
  ebx = (int)(param_2[6] & 0x0000ffff);
  ecx = (int)(param_2[7] >> 16 & 0x0000ffff);
  edx = eax * ebx;
  esi = ebx * ecx;
  edi = edx + esi;
  if (edi < edx) {
    esi += 65536;
  }
  edx = eax * ecx;
  edi = edx + edi;
  esi += edi >> 16;
  edi = edi << 1;
  if (edi < 65536) {
    edi++;
  } else {
    esi++;
  }
  param_1[15] = esi;
}
