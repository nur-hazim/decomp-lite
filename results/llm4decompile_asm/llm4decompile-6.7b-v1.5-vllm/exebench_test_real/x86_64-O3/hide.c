void sub_1120(char *s)
{
 int i;
 char key[3] = { 0x03, 0x02, 0x01 };

 for (i = 0; s[i]; i++)
  s[i] += key[i % 3];
}
