char *
parse_line(char *line, int offset, int *lenp)
{
 char *next, *end;
 int len;

 len = *lenp;
 next = line + offset;







 if ((end = memchr(next, '@', (size_t)len)) == NULL)
  return ("0-body");







 if (end > next) {
  *lenp = end - next;
  return ("0-body");
 }







 if (len > 1 && next[1] == '/' && next[2] == '/') {
  if ((end = memchr(next, '\n', (size_t)len)) != NULL) {
   *lenp = end - next;
   if (next == line || next[-1] == '\n')
    (*lenp)++;
  }
  return ("1-comment");
 }







 if ((end = memchr(next + 1, '@', (size_t)(len - 1))) == NULL)
  return ("2-Error-non-closing");







 *lenp = (end + 1) - next;
 return ("3-parameter");
}
