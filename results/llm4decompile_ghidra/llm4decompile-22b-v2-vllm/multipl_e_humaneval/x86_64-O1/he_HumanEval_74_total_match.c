struct string_array
get_longest_string_array(const char **array1, size_t array1_length,
    const char **array2, size_t array2_length)
{
 size_t length1 = 0;
 size_t length2 = 0;
 size_t i;
 struct string_array result;

 for (i = 0; i < array1_length; i++)
  if (array1[i])
   length1 += strlen(array1[i]);

 for (i = 0; i < array2_length; i++)
  if (array2[i])
   length2 += strlen(array2[i]);

 if (length1 > length2) {
  result.strings = array1;
  result.length = array1_length;
 } else {
  result.strings = array2;
  result.length = array2_length;
 }

 return result;
}
