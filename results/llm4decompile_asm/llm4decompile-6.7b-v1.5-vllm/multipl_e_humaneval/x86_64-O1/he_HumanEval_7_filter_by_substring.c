struct substring sub_1159(struct substring *array, size_t array_len,
     char *needle)
{
 struct substring result;
 size_t i, j;

 if (needle == NULL) {
  result.len = 0;
  result.array = NULL;
  return result;
 }

 result.array = malloc(array_len * sizeof(struct substring));
 if (result.array == NULL) {
  result.len = 0;
  return result;
 }

 for (i = 0, j = 0; i < array_len; i++) {
  if (array[i].array == NULL)
   continue;
  if (strstr(array[i].array, needle) != NULL)
   result.array[j++] = array[i];
 }
 result.len = j;

 if (j == 0)
  free(result.array);

 return result;
}
