void FUN_001010f9(unsigned long *param_1, unsigned long *param_2) {
  int dx, cx, si, ax, bx, dx_1, dx_2, dx_3;
  dx = 0;
  cx = 0;
  for (si = 0; si < 16; si++) {
    ax = param_2[si] & 0xffff;
    bx = param_2[si] >> 16;
    dx_1 = ax * bx;
    dx_2 = ax * ax;
    dx_3 = bx * bx;
    cx += dx_1;
    cx += dx_2;
    cx += dx_3;
    dx += cx >> 15;
    cx &= 0x7fff;
    param_1[si] = cx;
  }
  param_1[15] = dx;
}
