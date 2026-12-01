 void
get_human_size(char *human, int *width, int *height)
{
 int w = 0, h = 1, i = 0;
 while (*human) {
  if (*human == '\n') {
   h++;
   human++;
   i = 0;
  } else {
   i++;
   if (i > w)
    w = i;
   human++;
  }
 }
 *width = w * 8;
 *height = h * 8;
}
