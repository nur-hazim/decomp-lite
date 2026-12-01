void
gmtime(long t, int *hh, int *mm, int *ss)
{
 long tt;

 tt = t;
 if(tt >= 2592000) {
  tt -= 2592000;
  tt = (tt - 12*3600)/86400 + 1;
 }
 *ss = tt%60;
 tt -= *ss;
 tt /= 60;
 *mm = tt%60;
 tt -= *mm;
 tt /= 60;
 *hh = tt;
 if(*hh > 12)
  *hh -= 13;
 if(*hh < 1)
  *hh += 12;
 *ss -= *hh*3600;
 *mm -= *ss/60;
 *ss -= *mm*60;
}
