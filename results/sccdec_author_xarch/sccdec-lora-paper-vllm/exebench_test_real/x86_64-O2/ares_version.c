 char *
assistant_version(int *version)
{
  if (version)
    *version = 0x010701;
  return "1.7.1";
}
