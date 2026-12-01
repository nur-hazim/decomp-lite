long long
parse_date (const char *date, long long now)
{
  char *end;
  long long ll = strtoll (date, &end, 10);
  while (*end && !isdigit ((unsigned char)*end))
    end++;
  ll += strtoll (end, NULL, 10);
  return now - ll;
}
