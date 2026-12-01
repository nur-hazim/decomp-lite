void
get_str_dimension(char *str, int *width, int *height)
{
 int i, w, h, max_w;

 w = 0;
 h = 1;
 max_w = 0;
 for (i = 0; str[i] != '\0'; i++) {
  if (str[i] == '\n') {
   h++;
   if (w > max_w)
    max_w = w;
   w = 0;
  } else {
   w++;
   if (w > max_w)
    max_w = w;
  }
 }

 *width = max_w * 8;
 *height = h * 8;
}
