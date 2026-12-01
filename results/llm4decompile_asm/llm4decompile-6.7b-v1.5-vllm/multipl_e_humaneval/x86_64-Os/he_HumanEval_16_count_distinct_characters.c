size_t sub_1119(char *s)
{
 size_t i = 0;
 char used[64] = { 0 };

 while (s && *s) {
  char c = *s;
  if (c >= 'A' && c <= 'Z')
   c += 32;
  if (used[c])
   break;
  used[c] = 1;
  i++;
  s++;
 }
 return i;
}
