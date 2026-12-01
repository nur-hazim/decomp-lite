static void func0(float *r, float *g, float *b, float hue)
{
   float rgb[3];
   if (hue == 0.0f) {
      if (r) *r = 1.0f;
      if (g) *g = hue;
      if (b) *b = hue;
      return;
   }
   hue = hue * 360.0f;
   if (hue < 0.0f) hue += 360.0f;
   if (hue > 360.0f) hue -= 360.0f;
   rgb[0] = hue;
   rgb[1] = hue + 120.0f;
   rgb[2] = hue + 240.0f;
   {
      int i;
      for (i=0; i < 3; ++i) {
         rgb[i] -= 360.0f * floorf(rgb[i] * INV_360 + 0.5f);
         if (rgb[i] > 180.0f) rgb[i] -= 360.0f;
         if (rgb[i] < -180.0f) rgb[i] += 360.0f;
         if (rgb[i] > 60.0f) rgb[i] = rgb[i] * 0.2f;
         else if (rgb[i] < -60.0f) rgb[i] = rgb[i] * 0.2f + 0.5f;
         else rgb[i] = 0.5f;
      }
   }
   if (r) *r = rgb[0];
   if (g) *g = rgb[1];
   if (b) *b = rgb[2];
}
