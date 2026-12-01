float ssim(int *img1, float *img2, int w, int h, float a, float b, float c, float d, float e)
{
 int x, y;
 float avg1 = 0, avg2 = 0;
 float ssim = 0;
 float std = 0;
 int cnt = 0;

 for (x = 50; x < w - 50; x++)
 {
  for (y = 50; y < h - 50; y++)
  {
   if (img1[x + y * w] == 1)
   {
    int xx, yy;
    int n = 0;
    float avg1_s = 0, avg2_s = 0;
    float std_s = 0;

    for (xx = x - 50; xx <= x + 50; xx++)
    {
     for (yy = y - 50; yy <= y + 50; yy++)
     {
      if (xx >= 0 && xx < w && yy >= 0 && yy < h && img1[xx + yy * w] == 2)
      {
       avg1_s += img2[xx + yy * w];
       avg2_s += img2[x + y * w];
       n++;
      }
     }
    }

    if (n > 0)
    {
     avg1_s /= n;
     avg2_s /= n;

     for (xx = x - 50; xx <= x + 50; xx++)
     {
      for (yy = y - 50; yy <= y + 50; yy++)
      {
       if (xx >= 0 && xx < w && yy >= 0 && yy < h && img1[xx + yy * w] == 2)
       {
        float tmp = img2[xx + yy * w] - avg1_s;
        std_s += tmp * tmp;
       }
      }
     }

     std_s = sqrt(std_s / n);

     ssim += (avg1_s * e - avg2_s) * (avg1_s * e - avg2_s);
     avg1 += avg1_s;
     avg2 += avg2_s;
     std += std_s;
     cnt++;
    }
   }
  }
 }

 if (cnt > 0)
 {
  avg1 /= cnt;
  avg2 /= cnt;
  std /= cnt;

  ssim /= cnt;
  ssim += 2 * avg1 * avg2 * e * e;
  ssim /= (avg1 * avg1 * e * e + avg2 * avg2 * e * e + 2 * avg1 * avg2 * e * e);
 }
 else
 {
  ssim = 0;
 }

 return ssim;
}
