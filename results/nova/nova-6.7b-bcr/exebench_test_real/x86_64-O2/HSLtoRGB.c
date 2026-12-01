void func0(float *r, float *g, float *b, float hue)
{
   float rgb[3];
   int i;
   if (hue == 0.0f)
      hue = 0.001f;
   if (hue > 360.0f)
      hue -= 360.0f;
   if (hue < 0.0f)
      hue += 360.0f;
   rgb[0] = hue;
   rgb[1] = hue - 120.0f;
   rgb[2] = hue - 240.0f;
   for (i=0; i < 3; ++i)
   {
      if (rgb[i] < 0.0f)
         rgb[i] += 360.0f;
      if (rgb[i] > 360.0f)
         rgb[i] -= 360.0f;
      if (rgb[i] < 60.0f)
         rgb[i] *= 1.0f/60.0f;
      else if (rgb[i] >= 240.0f)
         rgb[i] = (rgb[i] - 360.0f) * 1.0f/60.0f;
      else
         rgb[i] = 1.0f;
   }
   if (r)
      *r = rgb[0];
   if (g)
      *g = rgb[1];
   if (b)
      *b = rgb[2];
}
