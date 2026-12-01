struct substring sub_1159(struct substring *array, size_t array_len,
     struct substring needle)
{
 size_t i, j;
 struct substring *new_array;
 struct substring result;

 if (!needle.len) {
  result.len = 0;
  result.array = NULL;
  return result;
 }

 new_array = malloc(array_len * sizeof(struct substring));
 if (!new_array) {
  result.len = 0;
  result.array = NULL;
  return result;
 }

 for (i = 0, j = 0; i < array_len; i++) {
  if (!array[i].len)
   continue;

  if (strstr(array[i].array, needle.array))
   new_array[j++] = array[i];
 }

 result.len = j;
 result.array = new_array;

 return result;
}
