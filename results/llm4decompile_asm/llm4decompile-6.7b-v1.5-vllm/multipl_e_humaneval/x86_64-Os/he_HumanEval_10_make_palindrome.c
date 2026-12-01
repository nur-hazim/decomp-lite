char *sub_1159(char *s)
{
 int i, j, k, l;
 char *t;

 if (s == NULL)
  return NULL;

 l = strlen(s);
 for (i = 0, j = l - 1; i < l && j >= i; i++, j--)
  if (s[i] != s[j])
   break;

 t = malloc(l + i + 1);
 if (t == NULL)
  return NULL;

 t = __strcpy_chk(t, s, l + i + 1);
 t += l;
 s += i;
 for (k = 0; k < i; k++)
  t[k] = s[-k - 1];
 t[l + i] = '\0';
 return t;
}
