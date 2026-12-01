 void
dct16x16_1d_human(float *data, int stride)
{
    int i;
    switch (stride) {
 case 16:
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16, 16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i, 16*16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16*16, 16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16*16*16, 16);
     }
     break;
 case 13:
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16, 16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i, 16*16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16*16, 16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16*16*16, 16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16*16*16*16, 16);
     }
     for (i = 0; i < 16; i++) {
  dct16_1d_human(data + i*16*16*16*16*16, 16);
     }
     break;
    }
}
