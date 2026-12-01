char *sub_10f9(char *a0, char *a1)
{
 char *s;

 if (a0 == NULL || a1 == NULL)
  return NULL;

 s = a0;
 while ((*s++ = *a1++) != 0)
  ;
 return a0;
}
