char *sub_1159(char *s)
{
 if (s == NULL)
  return NULL;
 int len = strlen(s);
 int i, j, k;
 bool flag;
 char *ret;
 for (i = 0; i < len; i++)
 {
  flag = true;
  for (j = i, k = len - 1; j < k; j++, k--)
  {
   if (s[j] != s[k])
   {
    flag = false;
    break;
   }
  }
  if (flag)
   break;
 }
 ret = (char *)malloc(len + i + 1);
 if (ret == NULL)
  return NULL;
 strcpy(ret, s);
 for (int m = 0; m < i; m++)
  ret[len + m] = s[i - 1 - m];
 ret[len + i] = '\0';
 return ret;
}
