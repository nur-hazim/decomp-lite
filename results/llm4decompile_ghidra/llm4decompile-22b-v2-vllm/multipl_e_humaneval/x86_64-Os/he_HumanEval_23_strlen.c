size_t
safe_strlen(const char *str)
{
 if (str)
  return strlen(str);
 else
  return 0;
}
