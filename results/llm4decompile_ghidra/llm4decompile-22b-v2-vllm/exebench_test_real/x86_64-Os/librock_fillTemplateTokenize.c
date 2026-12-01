char *
parse_line(char *line, int offset, int *length)
{
 char *next;
 int len;

 len = *length;

 next = memchr(line + offset, '@', (size_t)len);
 if (next == NULL)
  return "0-body";

 if (next < line + offset) {
  *length = next - (line + offset);
  return "0-body";
 }

 if (len > 1 && line[offset + 1] == '/' && line[offset + 2] == '/') {
  next = memchr(line + offset, '\n', (size_t)len);
  if (next != NULL) {
   len = next - (line + offset);
   if (line + offset == line || line[offset - 1] == '\n')
    len++;
   *length = len;
  }
  return "1-comment";
 }

 next = memchr(line + offset + 1, '@', (size_t)(len - 1));
 if (next == NULL)
  return "2-Error-non-closing";

 *length = next - (line + offset) + 1;
 return "3-parameter";
}
