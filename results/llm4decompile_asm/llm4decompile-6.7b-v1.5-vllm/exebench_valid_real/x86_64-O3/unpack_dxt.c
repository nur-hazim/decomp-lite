void
pack_rgb(unsigned char mode, unsigned short r, unsigned short g, unsigned short b, unsigned char *p)
{
    unsigned char rr, gg, bb;

    rr = (r >> 3) & 0xfc;
    gg = (g >> 3) & 0xfc;
    bb = (b >> 3) & 0xfc;

    switch (mode) {
    case 0:
 *p++ = rr;
 *p++ = gg;
 *p++ = bb;
 break;
    case 1:
 *p++ = (rr + rr + rr) >> 1;
 *p++ = (gg + gg + gg) >> 1;
 *p++ = (bb + bb + bb) >> 1;
 break;
    case 2:
 *p++ = (rr + gg + gg) >> 1;
 *p++ = (gg + rr + bb) >> 1;
 *p++ = (bb + gg + rr) >> 1;
 break;
    case 3:
 if (r < g && r < b) {
     *p++ = (rr + gg) / 3;
     *p++ = (gg + bb) / 3;
     *p++ = (bb + rr) / 3;
 } else {
     *p++ = (rr + rr + gg) / 3;
     *p++ = (gg + gg + bb) / 3;
     *p++ = (bb + bb + rr) / 3;
 }
 break;
    }
}
