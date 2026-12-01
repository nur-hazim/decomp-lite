 void
strcpy(char *s1, const char *s2)
{
 size_t n;

 n = 0;
 while (s2[n] != '\0') {
  s1[n] = s2[n];
  n++;
 }
 s1[n] = '\0';
}
