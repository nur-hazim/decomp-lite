char *sub_1160(char *s)
{
 int i, j, k, l;
 char *t;

 if (s == NULL)
  return NULL;

 l = strlen(s);

 for (i = 0; i < l; i++)
  for (j = l - 1; j > i; j--)
   if (s[i] != s[j])
    break;

 t = malloc(l + i + 1);
 if (t == NULL)
  return NULL;

 t = __memcpy_chk(t, s, l + 1, l + i + 1);

 for (k = i; k > 0; k--)
  t[l + k] = s[k - 1];

 t[l + i] = '\0';

 return t;
}
