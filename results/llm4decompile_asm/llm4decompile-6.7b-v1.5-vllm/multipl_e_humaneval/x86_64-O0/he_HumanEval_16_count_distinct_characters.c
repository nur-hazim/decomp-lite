size_t sub_1119(char *s)
{
 size_t i, j;
 unsigned char c;
 unsigned char used[128] = { 0 };

 if (s == NULL)
  return 0;

 for (i = 0, j = 0; s[j] != '\0'; i++, j++) {
  c = s[j];
  if (c >= 'A' && c <= 'Z')
   c += 'a' - 'A';
  if (!used[c]) {
   used[c] = 1;
   i++;
  }
 }
 return i;
}
