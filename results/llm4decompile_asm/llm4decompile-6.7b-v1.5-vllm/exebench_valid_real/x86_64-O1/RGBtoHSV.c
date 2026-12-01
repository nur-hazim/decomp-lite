void sub_10f9(float x, float y, float z, float *x1, float *y1, float *z1)
{
 float x2, y2, z2;

 if (y < z) {
  x2 = y;
  y2 = z;
 } else if (x < z) {
  x2 = z;
  y2 = z;
 } else if (x < y) {
  x2 = x;
  y2 = z;
 } else {
  x2 = x;
  y2 = y;
 }
 if (x2 < z) {
  x2 = z;
  y2 = z;
 }
 *z1 = x2;
 if (x2 == 0) {
  *y1 = 0;
 } else {
  *y1 = (x2 - y2) / x2;
 }
 if (x == y2) {
  y2 = 1;
 } else {
  y2 = (y2 - z) / (x2 - z);
 }
 if (x == z) {
  y2 += 1;
 } else if (x == y) {
  y2 += 2;
 }
 *x1 = y2;
}
