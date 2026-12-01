unsigned long long
parse_range(const char *range, unsigned long long addr)
{
 char *end;
 unsigned long long offset;

 offset = strtoll(range, &end, 10);
 while (*end && (*end < '0' || *end > '9'))
  end++;
 offset += strtoll(end, NULL, 10);

 return addr - offset;
}
