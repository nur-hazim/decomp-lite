void
FUN_00101120(t_13 *a1, char *a2)
{
 int i;
 static FILE *stdin;

 i = 0;
 while (*a2)
 {
  a1->f0 = getc(stdin);
  if (*a2 != a1->f0)
  {
   a1->f1++;
   break;
  }
  a1->f1++;
  a2++;
  i++;
 }
 if (!*a2)
  a1->f2 = a1->f1 - i;
}
