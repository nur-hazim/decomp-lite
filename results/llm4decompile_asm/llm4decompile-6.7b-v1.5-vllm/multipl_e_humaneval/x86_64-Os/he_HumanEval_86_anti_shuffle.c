char *sub_1159(char *s)
{
 size_t i, j, len;
 char *ret;

 if (s == NULL)
  return NULL;
 len = strlen(s);
 ret = malloc(len + 1);
 if (ret == NULL)
  return NULL;
 ret = __memcpy_chk(ret, s, len + 1, len + 1);
 for (i = 0; i < len; i++) {
  if (ret[i] == ' ')
   break;
 }
 for (j = i; j < len; j++) {
  if (ret[j] == ' ')
   break;
 }
 for (i = 0; i < j - i - 1; i++) {
  if (ret[i] < ret[i + 1]) {
   char tmp = ret[i];
   ret[i] = ret[i + 1];
   ret[i + 1] = tmp;
  }
 }
 return ret;
}
