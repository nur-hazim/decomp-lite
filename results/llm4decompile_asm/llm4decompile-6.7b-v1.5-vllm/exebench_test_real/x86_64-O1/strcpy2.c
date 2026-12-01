char *sub_10f9(char *a0, char *a1)
{
 if (a0 != NULL)
 {
  if (a1 != NULL)
  {
   char *s = a0;
   while ((*s++ = *a1++) != 0)
    ;
  }
  return a0;
 }
 return NULL;
}
