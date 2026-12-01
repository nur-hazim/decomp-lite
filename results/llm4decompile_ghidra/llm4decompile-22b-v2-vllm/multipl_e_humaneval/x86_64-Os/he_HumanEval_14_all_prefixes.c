struct substrings_t __attribute__((visibility("hidden"))) split_string(const char *str)
{
 struct substrings_t ret = {0};
 size_t i, len;

 if (!str)
  return ret;

 len = strlen(str);
 if (!len)
  return ret;

 ret.substrings = malloc(len * sizeof(char *));
 if (!ret.substrings)
  return ret;

 for (i = 1; i <= len; i++) {
  char *sub = malloc(i + 1);
  if (!sub)
   return ret;

  sub = __memcpy_chk(sub, str, i, i + 1);
  sub[i] = '\0';
  ret.substrings[i - 1] = sub;
 }

 ret.num_substrings = len;

 return ret;
}
