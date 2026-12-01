struct string_array
get_longest_string_array(struct string_array arr1,
    struct string_array arr2)
{
 size_t i;
 size_t length1 = 0;
 size_t length2 = 0;

 for (i = 0; i < arr1.count; i++)
  if (arr1.data[i])
   length1 += strlen(arr1.data[i]);

 for (i = 0; i < arr2.count; i++)
  if (arr2.data[i])
   length2 += strlen(arr2.data[i]);

 if (length1 > length2)
  return arr1;
 else
  return arr2;
}
