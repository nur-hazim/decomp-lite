void sub_10f9(float x, float y, float z, float *r, float *g, float *b) {
 float max, min, mid, h, s, v;

 if (y < z) {
  if (x < z) {
   max = z;
   min = y;
   mid = x;
  } else {
   max = x;
   min = y;
   mid = z;
  }
 } else {
  if (x < y) {
   max = y;
   min = x;
   mid = z;
  } else {
   max = x;
   min = z;
   mid = y;
  }
 }

 if (max == 0) {
  h = 0;
  s = 0;
  v = 0;
 } else {
  s = (max - min) / max;
  if (max == min) {
   h = 0;
  } else if (max == x) {
   h = (y - z) / (max - min) + 1;
  } else if (max == y) {
   h = (z - x) / (max - min) + 2;
  } else {
   h = (x - y) / (max - min) + 3;
  }
  h *= 60;
  if (h < 0) {
   h += 360;
  }
 }

 *r = max;
 *g = s;
 *b = h;
}
