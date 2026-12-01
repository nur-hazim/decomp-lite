void blur_f(float *img, int w, int h, float alpha)
{







 int x, y, i;
 float sumr, sumg, sumb;

 if (h % 2 == 0) h--;

 for (x=h/2; x<w-(h/2); x++) {
  sumr = 0;
  sumg = 0;
  sumb = 0;
  for (i=-(h/2); i<(h/2); i++) {
   sumr += img[((x+i)*64)+27]*alpha;
   sumg += img[((x+i)*64)+28]*alpha;
   sumb += img[((x+i)*64)+29]*alpha;
  }
  sumr /= h;
  sumg /= h;
  sumb /= h;

  img[(x*64)+27] = (img[(x*64)+27]*(1-alpha)) + sumr;
  img[(x*64)+28] = (img[(x*64)+28]*(1-alpha)) + sumg;
  img[(x*64)+29] = (img[(x*64)+29]*(1-alpha)) + sumb;
 }
}
