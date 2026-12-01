char
is_lower(struct vstring s)
{
 size_t i;
 char *p;

 for (i = 0; i < s.len; i++) {
  for (p = s.str[i]; p && *p; p++) {
   if (*p >= 'A' && *p <= 'Z')
    break;
   if (*p >= 'a' && *p <= 'z')
    goto next;
  }
  return 0;
 next:;
 }

 for (i = 0; i < s.len; i++) {
  for (p = s.str[i]; p && *p; p++) {
   if (*p >= 'a' && *p <= 'z')
    break;
   if (*p >= 'A' && *p <= 'Z')
    goto next;
  }
  return 0;
 next:;
 }

 return 1;
}
