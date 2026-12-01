long
FUN_001010f9(char *p)
{
 long ret = 0L;

 if (p)
 {
  for (; *p; p++)
  {
   if (*p >= 'A' && *p <= 'Z')
   {
    ret += *p;
   }
  }
 }

 return ret;
}
