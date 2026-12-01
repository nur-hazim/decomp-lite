void sub_10f9(char *a0, char *a1)
{
 char *s = a0;
 if (a0 != NULL && a1 != NULL)
 {
  while ((*a0++ = *a1++) != '\0')
   ;
 }
 return s;
}
