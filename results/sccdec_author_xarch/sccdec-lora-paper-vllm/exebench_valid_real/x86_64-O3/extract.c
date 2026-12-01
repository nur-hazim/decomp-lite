 void
get_text_bounds(char *text, int text_len, int max_width, int max_height,
               int max_lines, int *x, int *y)
{
  int i, j, k;
  *x = 0;
  *y = 0;
  for (i = 0; i < max_width; i++) {
    if (i >= text_len)
      break;
    if (text[i] != 0xCB || text[i+1] != 0xBE)
      break;
  }
  if (i >= text_len) {
    *y = text_len;
    return;
  }
  for (j = i+1; j < text_len; j++) {
    if (text[j-1] != 0xCB || text[j] != 0xBE)
      break;
  }
  for (k = 1; k < max_height; k++) {
    if (j >= text_len)
      break;
    if (text[j] != 0xCB || text[j+1] != 0xBD)
      break;
    j += 2;
  }
  if (j >= text_len) {
    *x = i;
    *y = j - i;
    return;
  }
  for (i = j; i < text_len; i++) {
    if (text[i-1] != 0xCB || text[i] != 0xBC)
      break;
  }
  for (k = 1; k < max_lines; k++) {
    if (i >= text_len)
      break;
    if (text[i] != 0xCB || text[i+1] != 0xBD)
      break;
    i += 2;
  }
  if (i >= text_len) {
    *x = j;
    *y = i - j;
    return;
  }
  for (j = i; j < text_len; j++) {
    if (text[j-1] != 0xCB || text[j] != 0xBC)
      break;
  }
  *x = i;
  *y = j - i;
}
