struct string sub_1159(size_t a1, struct string *a2, size_t a3)
{
 size_t i;
 size_t min_len;
 struct string result;
 char *min_str;

 if (a3 == 0) {
  result.length = 0;
  result.capacity = 0;
  result.data = 0;
  return result;
 }

 min_str = a2[0].data;
 min_len = strlen(min_str);

 for (i = 1; i < a3; i++) {
  size_t len = strlen(a2[i].data);

  if (len < min_len) {
   min_str = a2[i].data;
   min_len = len;
  }
 }

 result.data = malloc(min_len + 1);
 if (result.data == NULL) {
  result.length = 0;
  result.capacity = 0;
  result.data = 0;
  return result;
 }

 __memcpy_chk(result.data, min_str, min_len + 1, min_len + 1);
 result.length = min_len;
 result.capacity = min_len + 1;
 result.data_allocated = 0;
 result.data_owner = 0;
 return result;
}
