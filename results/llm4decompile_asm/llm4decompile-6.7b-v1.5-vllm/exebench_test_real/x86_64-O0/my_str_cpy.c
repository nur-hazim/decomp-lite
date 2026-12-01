char *sub_10f9(char *a0, char *a1)
{
 char *result;
 if (a0 == NULL || a1 == NULL)
  return NULL;
 result = a0;
 while ((*a0++ = *a1++) != 0)
  ;
 return result;
}
