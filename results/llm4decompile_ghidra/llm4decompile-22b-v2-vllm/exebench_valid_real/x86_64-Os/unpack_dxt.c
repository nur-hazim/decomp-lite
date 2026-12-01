void
FUN_001010f9(unsigned char bx, unsigned short di, unsigned short si, unsigned char *dx)
{
    unsigned short ax, cx;
    unsigned char bl;

    bl = bx;
    ax = di;
    cx = si;
    if (bl == 0x02) {
 if (ax > cx) {
     dx[0] = (unsigned char)(((ax & 0x1f) << 3) + (cx & 0x1f)) / 3;
     dx[1] = (unsigned char)(((ax & 0x7e0) >> 3) + ((cx & 0x7e0) >> 3)) / 3;
     dx[2] = (unsigned char)(((ax & 0x7e00) >> 11) + ((cx & 0x7e00) >> 11)) / 3;
 } else {
     dx[0] = (unsigned char)(((ax & 0x1f) << 3) + (cx & 0x1f)) >> 1;
     dx[1] = (unsigned char)(((ax & 0x7e0) >> 3) + ((cx & 0x7e0) >> 3)) >> 1;
     dx[2] = (unsigned char)(((ax & 0x7e00) >> 11) + ((cx & 0x7e00) >> 11)) >> 1;
 }
    } else if (bl < 0x03) {
 if (bl) {
     dx[0] = (unsigned char)((cx & 0x1f) << 3);
     dx[1] = (unsigned char)((cx & 0x7e0) >> 3);
     dx[2] = (unsigned char)((cx & 0x7e00) >> 11);
 } else {
     dx[0] = (unsigned char)((ax & 0x1f) << 3);
     dx[1] = (unsigned char)((ax & 0x7e0) >> 3);
     dx[2] = (unsigned char)((ax & 0x7e00) >> 11);
 }
    } else if (bl == 0x03) {
 if (ax > cx) {
     dx[0] = (unsigned char)(((cx & 0x1f) << 3) + ((ax & 0x1f) << 4)) / 3;
     dx[1] = (unsigned char)(((ax & 0x7e0) >> 3) + ((cx & 0x7e0) << 1)) / 3;
     dx[2] = (unsigned char)(((ax & 0x7e00) >> 11) + ((cx & 0x7e00) << 1)) / 3;
 } else {
     dx[0] = 0;
     dx[1] = 0;
     dx[2] = 0;
 }
    }
}
