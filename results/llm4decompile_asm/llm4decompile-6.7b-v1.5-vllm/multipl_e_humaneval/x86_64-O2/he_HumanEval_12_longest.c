struct string sub_1160(size_t a1, struct string *a2, size_t a3)
{
 size_t i;
 size_t min_len;
 size_t max_len;
 struct string result;

 if (a3 == 0) {
  result.len = 0;
  result.data = NULL;
  return result;
 }

 min_len = strlen(a2[0].data);
 max_len = min_len;
 for (i = 1; i < a3; i++) {
  size_t len = strlen(a2[i].data);
  if (len < min_len)
   min_len = len;
  if (len > max_len)
   max_len = len;
 }

 result.data = malloc(max_len + 1);
 if (result.data == NULL) {
  result.len = 0;
  result.data = NULL;
  return result;
 }

 result.data = __memcpy_chk(result.data, a2[0].data, max_len + 1, max_len + 1);
 result.len = max_len;
 result.capacity = 0;
 result.offset = 0;
 return result;
}
