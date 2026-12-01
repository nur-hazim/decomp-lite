 void
transpose(float *a, int n)
{
 int i, j;
 float *ap, *bp, t;

 if (n == 10) {
  for (i = 0; i < 1024; i += 16) {
   for (j = 0; j < 1024; j += 16) {
    ap = a + i + j * 1024;
    bp = ap + 1024;
    t = *ap;
    *ap = *bp;
    *bp = t;
    t = *(ap + 1);
    *(ap + 1) = *(bp + 1);
    *(bp + 1) = t;
    t = *(ap + 2);
    *(ap + 2) = *(bp + 2);
    *(bp + 2) = t;
    t = *(ap + 3);
    *(ap + 3) = *(bp + 3);
    *(bp + 3) = t;
    t = *(ap + 4);
    *(ap + 4) = *(bp + 4);
    *(bp + 4) = t;
    t = *(ap + 5);
    *(ap + 5) = *(bp + 5);
    *(bp + 5) = t;
    t = *(ap + 6);
    *(ap + 6) = *(bp + 6);
    *(bp + 6) = t;
    t = *(ap + 7);
    *(ap + 7) = *(bp + 7);
    *(bp + 7) = t;
    t = *(ap + 8);
    *(ap + 8) = *(bp + 8);
    *(bp + 8) = t;
    t = *(ap + 9);
    *(ap + 9) = *(bp + 9);
    *(bp + 9) = t;
    t = *(ap + 10);
    *(ap + 10) = *(bp + 10);
    *(bp + 10) = t;
    t = *(ap + 11);
    *(ap + 11) = *(bp + 11);
    *(bp + 11) = t;
    t = *(ap + 12);
    *(ap + 12) = *(bp + 12);
    *(bp + 12) = t;
    t = *(ap + 13);
    *(ap + 13) = *(bp + 13);
    *(bp + 13) = t;
    t = *(ap + 14);
    *(ap + 14) = *(bp + 14);
    *(bp + 14) = t;
    t = *(ap + 15);
    *(ap + 15) = *(bp + 15);
    *(bp + 15) = t;
   }
  }
  for (i = 0; i < 1024; i += 2) {
   for (j = i + 1; j < 1024; j++) {
    ap = a + i + j * 1024;
    bp = a + j + i * 1024;
    t = *ap;
    *ap = *bp;
    *bp = t;
   }
  }
 } else {
  for (i = 0; i < 1024; i += 16) {
   for (j = 0; j < 1024; j += 16) {
    ap = a + i + j * 1024;
    bp = ap + 1024;
    t = *ap;
    *ap = *bp;
    *bp = t;
    t = *(ap + 1);
    *(ap + 1) = *(bp + 1);
    *(bp + 1) = t;
    t = *(ap + 2);
    *(ap + 2) = *(bp + 2);
    *(bp + 2) = t;
    t = *(ap + 3);
    *(ap + 3) = *(bp + 3);
    *(bp + 3) = t;
    t = *(ap + 4);
    *(ap + 4) = *(bp + 4);
    *(bp + 4) = t;
    t = *(ap + 5);
    *(ap + 5) = *(bp + 5);
    *(bp + 5) = t;
    t = *(ap + 6);
    *(ap + 6) = *(bp + 6);
    *(bp + 6) = t;
    t = *(ap + 7);
    *(ap + 7) = *(bp + 7);
    *(bp + 7) = t;
    t = *(ap + 8);
    *(ap + 8) = *(bp + 8);
    *(bp + 8) = t;
    t = *(ap + 9);
    *(ap + 9) = *(bp + 9);
    *(bp + 9) = t;
    t = *(ap + 10);
    *(ap + 10) = *(bp + 10);
    *(bp + 10) = t;
    t = *(ap + 11);
    *(ap + 11) = *(bp + 11);
    *(bp + 11) = t;
    t = *(ap + 12);
    *(ap + 12) = *(bp + 12);
    *(bp + 12) = t;
    t = *(ap + 13);
    *(ap + 13) = *(bp + 13);
    *(bp + 13) = t;
    t = *(ap + 14);
    *(ap + 14) = *(bp + 14);
    *(bp + 14) = t;
    t = *(ap + 15);
    *(ap + 15) = *(bp + 15);
    *(bp + 15) = t;
   }
  }
  for (i = 0; i < 1024; i += 2) {
   for (j = i + 1; j < 1024; j++) {
    ap = a + i + j * 1024;
    bp = a + j + i * 1024;
    t = *ap;
    *ap = *bp;
    *bp = t;
   }
  }
 }
}
