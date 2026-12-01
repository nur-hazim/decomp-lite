void
STRCPY(char *s, const char *t)
{
 unsigned int i;

 for (i = 0; t[i] != '\0'; i++)
  s[i] = t[i];
 s[i] = '\0';
}
