static char *func0(int n, char *ps, int max)
{
   static const char bad[] = {'a','e','i','o','u',0};
   char buf[32] = {0};
   int i, j;
   if (max < 2 || max > sizeof buf) return 0;
   for (i = n, j = 0; i >= 0 && i < (int)sizeof buf; i /= max, ++j)
      buf[j] = digs[i%max];
   if (i!= 0) buf[j] = '-';
   for (--j; j >= 0; --j)
      if (strchr(bad, buf[j]) == 0) break;
   for (i = 0; j >= 0; --j) ps[i++] = buf[j];
   ps[i] = 0;
   return ps;
}
