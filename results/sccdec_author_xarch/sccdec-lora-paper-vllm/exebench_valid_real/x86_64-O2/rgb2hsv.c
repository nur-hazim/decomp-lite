 void
get_time_diff(int t1, int t2, int t3, int *h, int *m, int *s)
{
 int min, sec, diff;

 if (t1 >= t2 && t1 >= t3)
  min = t1;
 else if (t2 >= t1 && t2 >= t3)
  min = t2;
 else
  min = t3;
 if (min == 0) {
  *h = *m = *s = 0;
  return;
 }
 if (t1 <= t2 && t1 <= t3)
  sec = t1;
 else if (t2 <= t1 && t2 <= t3)
  sec = t2;
 else
  sec = t3;
 diff = min - sec;
 if (min == sec)
  diff = 0;
 if (t1 == min)
  sec = t2 - sec;
 else if (t2 == min)
  sec = t3 - sec;
 else
  sec = t1 - sec;
 if (sec < 0)
  sec += 60;
 if (min == t1)
  diff = (sec * 60 + diff * 10) / diff;
 else if (min == t2)
  diff = (sec * 60 + diff * 10) / diff;
 else
  diff = (sec * 60 + diff * 10) / diff;
 while (diff >= 3600)
  diff -= 3600;
 while (diff >= 600)
  diff -= 600;
 while (diff >= 120)
  diff -= 120;
 *h = diff;
 *m = (diff * 256 - diff) / min;
 *s = min;
}
