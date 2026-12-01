bool
FUN_001010f9(slice slc)
{
  size_t i;
  if (slc.len == 0)
    return false;
  bool upper = true;
  for (i = 0; i < slc.len; i++) {
    char *s = slc.ptr[i];
    if (s == NULL) {
      upper = false;
      break;
    }
    bool lower = false;
    size_t j = 0;
    for (;;) {
      char c = s[j++];
      if (c == '\0')
        break;
      if (c >= 'A' && c <= 'Z')
        continue;
      upper = false;
      if (c >= 'a' && c <= 'z')
        lower = true;
    }
    if (!upper || !lower)
      break;
  }
  if (upper)
    return true;
  bool lower = true;
  for (i = 0; i < slc.len; i++) {
    char *s = slc.ptr[i];
    if (s == NULL) {
      lower = false;
      break;
    }
    bool upper = false;
    size_t j = 0;
    for (;;) {
      char c = s[j++];
      if (c == '\0')
        break;
      if (c >= 'a' && c <= 'z')
        continue;
      lower = false;
      if (c >= 'A' && c <= 'Z')
        upper = true;
    }
    if (!lower || !upper)
      break;
  }
  if (lower)
    return true;
  return false;
}
