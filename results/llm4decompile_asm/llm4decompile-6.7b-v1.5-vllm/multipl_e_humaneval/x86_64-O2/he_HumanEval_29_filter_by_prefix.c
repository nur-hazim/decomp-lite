struct string_list sub_1160(struct string_list list, char *substr)
{
 struct string_list result;
 size_t i;
 size_t count;
 size_t len;

 if (substr == NULL) {
  result.list = NULL;
  result.count = 0;
  return result;
 }

 len = strlen(substr);

 for (i = 0, count = 0; i < list.count; i++) {
  if (list.list[i] != NULL && strncmp(list.list[i], substr, len) == 0)
   count++;
 }

 result.list = malloc(count * sizeof(char *));
 if (result.list == NULL) {
  result.count = 0;
  return result;
 }

 for (i = 0, result.count = 0; i < list.count; i++) {
  if (list.list[i] != NULL && strncmp(list.list[i], substr, len) == 0)
   result.list[result.count++] = list.list[i];
 }

 return result;
}
