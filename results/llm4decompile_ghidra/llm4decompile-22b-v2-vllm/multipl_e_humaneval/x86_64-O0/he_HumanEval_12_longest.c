struct string_t
get_longest_string(const char *strings[])
{
 struct string_t result;

 if (0 == strings) {
  result.length = 0;
  result.string = NULL;
  return result;
 }

 result.string = strings[0];
 result.length = strlen(strings[0]);

 for (size_t i = 1; i < strings; ++i) {
  size_t length = strlen(strings[i]);
  if (length > result.length) {
   result.string = strings[i];
   result.length = length;
  }
 }

 char *buffer = malloc(result.length + 1);
 if (NULL != buffer) {
  memcpy(buffer, result.string, result.length + 1);
 }

 result.string = buffer;
 result.type = 4;

 return result;
}
