int sub_1180(char *arg, size_t *arg_len)
{
 char *p;
 size_t len, max_len, max_len_arg;
 int n, n_max;
 int quote;

 p = arg + strlen(arg) - 1;
 while(*p == ' ')
  *p-- = 0;

 p = arg;
 while(*p == ' ')
  p++;

 n = 1;
 n_max = 0;
 max_len = 0;
 max_len_arg = 0;
 quote = 0;
 len = 0;
 while(*p) {
  if(*p == '"' || *p == '\'') {
   quote = !quote;
   p++;
   continue;
  }
  if(*p == ' ' && !quote) {
   if(len > max_len) {
    max_len = len;
    max_len_arg = n;
   }
   n++;
   len = 0;
   while(*p == ' ')
    p++;
   continue;
  }
  len++;
  p++;
 }
 if(len > max_len) {
  max_len = len;
  max_len_arg = n;
 }
 *arg_len = max_len;
 return max_len_arg;
}
