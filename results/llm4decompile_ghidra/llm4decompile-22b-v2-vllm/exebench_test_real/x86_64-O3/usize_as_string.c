char *
uitoa(
      unsigned long val,
      char *buf,
      size_t *len
      )
{
   char *p = buf + 64;
   *p = '\0';
   do {
      *--p = (char)('0' + (val % 10));
      val /= 10;
   } while (val != 0);
   *len = buf + 64 - p;
   return p;
}
