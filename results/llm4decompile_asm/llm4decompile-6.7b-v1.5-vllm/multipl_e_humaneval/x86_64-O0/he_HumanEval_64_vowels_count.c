size_t sub_1119(char *s)
{
 size_t i, len, count;
 char c;

 if (s == NULL)
  return 0;
 count = 0;
 len = strlen(s);
 for (i = 0; i < len; i++) {
  c = s[i];
  if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
   count++;
  else if (c == 'y' || c == 'Y') {
   if (i == len - 1)
    count++;
  }
 }
 return count;
}
