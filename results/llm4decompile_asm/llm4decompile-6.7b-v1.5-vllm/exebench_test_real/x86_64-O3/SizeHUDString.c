void
get_width(char *str, int *width, int *height)
{
 int w = 0, h = 1, i = 0;

 while (str[i]) {
  if (str[i] == '\n') {
   h++;
   i++;
   if (w < i)
    w = i;
   i = 0;
  } else
   i++;
 }

 *width = w * 8;
 *height = h * 8;
}
