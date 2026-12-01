void rot13(char *str)
{
 int i;
 int rot[3] = {13, 13, 2};

 for (i = 0; *str != '\0'; str++) {
  *str = *str + rot[i];
  i++;
  if (i == 3)
   i = 0;
 }
}
