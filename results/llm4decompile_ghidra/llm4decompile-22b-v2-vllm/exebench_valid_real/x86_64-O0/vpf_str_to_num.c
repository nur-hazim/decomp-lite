size_t
parse_uint(const char *line, uint *n)
{
 const char *start = line;
 uint num = 0;

 while (*line && *line >= '0' && *line <= '9') {
  num = num * 10 + (*line - '0');
  ++line;
 }

 *n = num;
 return line - start;
}
