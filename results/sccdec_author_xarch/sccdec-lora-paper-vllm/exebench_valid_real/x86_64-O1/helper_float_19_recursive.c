 void sub_10f9(float *matrix, int size) {
  int i, j, k;
  float *p, *q, *r, *s;
  switch (size) {
  case 13:
    sub_0f9(matrix, size);
    sub_0f9(matrix + 0x2000, size);
    sub_0f9(matrix + 0x4000, size);
    sub_0f9(matrix + 0x6000, size);
    sub_0f9(matrix + 0x8000, size);
    sub_0f9(matrix + 0xa000, size);
    sub_0f9(matrix + 0xc000, size);
    sub_0f9(matrix + 0xe000, size);
    for (i = 0; i < 8; i++) {
      p = matrix + (i << 6);
      q = p + 0x200;
      r = p + 0x400;
      s = p + 0x600;
      for (j = 0; j < 8; j++) {
        for (k = 0; k < 8; k++) {
          *p = *p + *q;
          *q = *p - *q;
          p++;
          q++;
          *r = *r + *s;
          *s = *r - *s;
          r++;
          s++;
        }
      }
    }
    break;
  case 16:
    sub_0f9(matrix, size);
    sub_0f9(matrix + 0x4000, size);
    sub_0f9(matrix + 0x8000, size);
    sub_0f9(matrix + 0xc000, size);
    sub_0f9(matrix + 0x10000, size);
    sub_0f9(matrix + 0x14000, size);
    sub_0f9(matrix + 0x18000, size);
    sub_0f9(matrix + 0x1c000, size);
    for (i = 0; i < 8; i++) {
      p = matrix + (i << 6);
      q = p + 0x400;
      r = p + 0x800;
      s = p + 0xc00;
      for (j = 0; j < 8; j++) {
        for (k = 0; k < 8; k++) {
          *p = *p + *q;
          *q = *p - *q;
          p++;
          q++;
          *r = *r + *s;
          *s = *r - *s;
          r++;
          s++;
        }
      }
    }
    break;
  case 19:
    for (i = 0; i < 8; i++) {
      p = matrix + (i << 6);
      q = p + 0x100;
      r = p + 0x200;
      s = p + 0x300;
      for (j = 0; j < 8; j++) {
        for (k = 0; k < 8; k++) {
          *p = *p + *q;
          *q = *p - *q;
          p++;
          q++;
          *r = *r + *s;
          *s = *r - *s;
          r++;
          s++;
        }
      }
    }
    break;
  }
}
