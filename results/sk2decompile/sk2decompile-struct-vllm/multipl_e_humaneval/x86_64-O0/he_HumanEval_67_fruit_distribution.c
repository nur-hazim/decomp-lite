static long long _parse_time_diff(const char *str, long long now) {
  char *end;
  long long sec = strtoll(str, &end, 10);
  char *unit = end;
  while (*unit != '\0' && (*unit < '0' || *unit > '9')) {
    unit++;
  }
  long long unit_sec = strtoll(unit, NULL, 10);
  return now - (sec + unit_sec);
}
