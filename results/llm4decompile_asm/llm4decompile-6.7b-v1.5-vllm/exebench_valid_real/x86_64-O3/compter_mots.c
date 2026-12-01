int sub_1180(char *arg, size_t *arg_len)
{
 char *p;
 size_t len, max_len, min_len;
 int n_args, in_quote;

 p = arg + strlen(arg) - 1;
 while (*p == ' ')
  *p-- = '\0';

 p = arg;
 while (*p == ' ')
  p++;

 n_args = 1;
 max_len = min_len = 0;
 in_quote = 0;
 while (*p) {
  if (*p == '"' || *p == '\'') {
   in_quote = !in_quote;
   p++;
   continue;
  }
  if (*p == ' ' && !in_quote) {
   if (len > max_len)
    max_len = len;
   if (len < min_len || n_args == 1)
    min_len = len;
   n_args++;
   len = 0;
  } else {
   len++;
  }
  p++;
 }
 if (len > max_len)
  max_len = len;
 if (len < min_len || n_args == 1)
  min_len = len;

 *arg_len = max_len;
 return n_args;
}
