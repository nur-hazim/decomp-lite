struct pointer_array
array_to_pointer_array(void * const *array, size_t length, void *fill)
{
 struct pointer_array ret = { NULL, 0 };
 size_t i;

 if (length > 0) {
  ret.ptrs = malloc((length * 2 - 1) * sizeof(void *));
  if (ret.ptrs != NULL) {
   ret.length = length;
   for (i = 0; i < length; i++) {
    ret.ptrs[i * 2] = array[i];
    if (i < (length - 1)) {
     ret.ptrs[i * 2 + 1] = fill;
    }
   }
  }
 }

 return ret;
}
