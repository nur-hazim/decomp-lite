char *
json_string_value(char *buf, const char *str)
{
 *buf++ = '"';
 while (*str) {
  if (*str == '"') {
   *buf++ = '\\';
   *buf++ = '"';
  } else if (*str == '\\') {
   *buf++ = '\\';
   *buf++ = '\\';
  } else {
   *buf++ = *str;
  }
  str++;
 }
 *buf++ = '"';
 *buf++ = ' ';
 return buf;
}
