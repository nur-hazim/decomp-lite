void
calculate_rgb(int hue, int sat, int val, int *r, int *g, int *b)
{
 int
  c1,
  c2,
  c3,
  c4,
  c5,
  c6;

 while(hue < 0)
  hue += 3600;
 while(hue >= 3600)
  hue -= 3600;

 c1 = (255 - sat) * val / 255;
 c2 = (255000 - (hue % 600) * sat) * val / 255000;
 c3 = (255000 - (600 - (hue % 600)) * sat) * val / 255000;

 if(sat == 0)
 {
  *r = val;
  *g = *r;
  *b = *r;
  return;
 }

 switch(hue / 600)
 {
  case 0:
   *r = val;
   *g = c3;
   *b = c1;
   break;
  case 1:
   *r = c2;
   *g = val;
   *b = c1;
   break;
  case 2:
   *r = c1;
   *g = val;
   *b = c3;
   break;
  case 3:
   *r = c1;
   *g = c2;
   *b = val;
   break;
  case 4:
   *r = c3;
   *g = c1;
   *b = val;
   break;
  case 5:
   *r = val;
   *g = c1;
   *b = c2;
   break;
 }
}
