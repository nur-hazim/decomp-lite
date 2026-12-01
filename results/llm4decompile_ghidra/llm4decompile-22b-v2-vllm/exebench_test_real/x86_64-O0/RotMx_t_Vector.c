void
FUN_0010116e(int *a, int *b, int *c, int d)
{
 int e, f, g;

 e = 0;
 f = 0;
 g = 0;

 g = c[0];
 e = b[0] * g;
 g = c[1];
 f = b[1] * g;
 e = e + f;
 g = c[2];
 f = b[2] * g;
 e = e + f;
 if (d > 0) {
  e = e % d;
  if (e < 0) {
   e = e + d;
  }
 }
 a[0] = e;

 e = 0;
 f = 0;
 g = 0;

 g = c[0];
 e = b[3] * g;
 g = c[1];
 f = b[4] * g;
 e = e + f;
 g = c[2];
 f = b[5] * g;
 e = e + f;
 if (d > 0) {
  e = e % d;
  if (e < 0) {
   e = e + d;
  }
 }
 a[1] = e;

 e = 0;
 f = 0;
 g = 0;

 g = c[0];
 e = b[6] * g;
 g = c[1];
 f = b[7] * g;
 e = e + f;
 g = c[2];
 f = b[8] * g;
 e = e + f;
 if (d > 0) {
  e = e % d;
  if (e < 0) {
   e = e + d;
  }
 }
 a[2] = e;
}
