void sub_1119(char *s)
{
 int i;
 int key[] = { 3, 1, 2 };

 for (i = 0; *s; s++) {
  *s -= key[i];
  if (++i == 3)
   i = 0;
 }
}
