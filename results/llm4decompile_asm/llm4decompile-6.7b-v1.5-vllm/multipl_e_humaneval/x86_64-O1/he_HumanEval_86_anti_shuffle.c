char *sub_1159(char *s)
{
 size_t i, j, k, len;
 char *p;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 p = malloc(len + 1);
 if (p == NULL)
  return NULL;

 __memcpy_chk(p, s, len + 1, len + 1);

 for (i = 0; i < len; i++)
  if (p[i] != ' ')
   break;

 for (j = len; j < len; j--)
  if (p[j] != ' ')
   break;

 for (k = i; k < j; k++) {
  char tmp = p[k];
  p[k] = p[j];
  p[j] = tmp;
 }

 return p;
}
