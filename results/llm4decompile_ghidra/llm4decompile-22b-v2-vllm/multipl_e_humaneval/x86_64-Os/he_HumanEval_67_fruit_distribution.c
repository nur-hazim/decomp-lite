long long
parse_time(const char *str, long long now)
{
 char *end;
 long long offset = strtoll(str, &end, 10);

 while (*end < '0' || *end > '9') {
  if (*end == '\0')
   break;
  end++;
 }
 offset += strtoll(end, NULL, 10);

 return now - offset;
}
