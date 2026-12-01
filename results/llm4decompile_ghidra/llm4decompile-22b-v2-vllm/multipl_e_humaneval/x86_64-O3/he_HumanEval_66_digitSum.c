size_t
FUN_00101100 (const char *const s)
{
  size_t ret = 0;
  if (s != NULL)
    {
      for (const char *p = s; *p != '\0'; p++)
 {
   if (*p >= 'A' && *p <= 'Z')
     ret += *p;
 }
    }
  return ret;
}
