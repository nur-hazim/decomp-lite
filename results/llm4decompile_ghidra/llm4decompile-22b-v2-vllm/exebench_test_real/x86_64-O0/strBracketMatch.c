void FUN_0010116e(char *s, int *arg, int *narg, int *end, int maxarg)
{
 int i, level, n;
 char quote;

 level = 0;
 n = 0;
 quote = 0;
 for (i = 0; s[i]; i++) {
  if (quote) {
   if (s[i] == quote && s[i - 1] != '\\')
    quote = 0;
   continue;
  }
  if (s[i] == '\'' || s[i] == '"') {
   quote = s[i];
   continue;
  }
  if (s[i] == '(') {
   level++;
   if (level == 1 && arg && (maxarg < 0 || n < maxarg))
    arg[n++] = i;
   continue;
  }
  if (s[i] == ')') {
   level--;
   if (level == 0)
    break;
   continue;
  }
  if (s[i] == ',' && level == 1 && arg && (maxarg < 0 || n < maxarg))
   arg[n++] = i;
 }
 if (s[i]) {
  if (arg && (maxarg < 0 || n < maxarg))
   arg[n++] = i;
  if (narg)
   *narg = n - 1;
  if (end)
   *end = i;
 } else {
  if (narg)
   *narg = -1;
  if (end)
   *end = -1;
 }
}
