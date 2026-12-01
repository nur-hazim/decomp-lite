void
get_str_size(char *str, int *w, int *h)
{
 int width = 0;
 int height = 1;
 int len = 0;

 while (*str) {
  if (*str == '\n') {
   height++;
   len = 0;
  } else {
   len++;
   if (len > width)
    width = len;
  }
  str++;
 }

 *w = width * 8;
 *h = height * 8;
}
