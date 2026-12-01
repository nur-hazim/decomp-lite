char *sub_1140(char *s)
{
 size_t i, j, len;
 char *p;

 if (s == NULL)
  return NULL;

 len = strlen(s);

 for (i = 0; i < len; i++)
  if (s[i] < 'a' || s[i] > 'z' && s[i] < 'A' || s[i] > 'Z')
   break;

 p = malloc(len + 1);
 if (p == NULL)
  return NULL;

 for (j = 0; i < len; i++) {
  if (s[i] >= 'a' && s[i] <= 'z')
   p[j] = s[i] - 32;
  else if (s[i] >= 'A' && s[i] <= 'Z')
   p[j] = s[i] + 32;
  else
   p[j] = s[i];
  j++;
 }
 p[j] = '\0';

 return p;
}
