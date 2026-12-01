void
FUN_00101100(char *p, int *pwidth, int *pheight)
{
 int width, height;
 int cwidth;
 char *s;

 width = 0;
 height = 1;
 cwidth = 0;
 s = p;
 while (*s != 0) {
  if (*s == '\n') {
   if (cwidth > width)
    width = cwidth;
   cwidth = 0;
   height++;
   s++;
   continue;
  }
  cwidth++;
  if (cwidth > width)
   width = cwidth;
  s++;
 }

 *pwidth = width * 8;
 *pheight = height * 8;
}
