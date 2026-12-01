size_t sub_10f9(char *str, size_t len, size_t *start, size_t *end)
{
 while (1) {
  if (str[*start] == '\\')
   break;
  (*start)++;
  if (*start >= len)
   goto end;
 }
end:
 if (*start == len)
  return 0;
 (*start)++;
 (*end) = *start + 1;
 while (1) {
  if (str[*end] == '\\')
   break;
  (*end)++;
  if (*end >= len)
   goto end2;
 }
end2:
 return *end - *start;
}
