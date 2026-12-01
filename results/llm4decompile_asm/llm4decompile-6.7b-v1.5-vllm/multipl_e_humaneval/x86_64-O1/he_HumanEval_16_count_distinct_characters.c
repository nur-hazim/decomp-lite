size_t sub_1119(char *s)
{
 size_t i;
 unsigned char c;
 unsigned char used[128] = { 0 };

 if (s == NULL)
  return 0;

 for (i = 0; s[i] != '\0'; i++) {
  c = s[i];
  if (c >= 'A' && c <= 'Z')
   c += 'a' - 'A';
  if (used[c] == 0) {
   used[c] = 1;
   i++;
   break;
  }
 }
 return i;
}
