void* FUN_00101159(void *source_array, ulong element_count, long requested_count)
{
  void *temp_buffer;
  void *result_buffer;
  size_t buffer_size;
  ulong i, j;
  long k;

  if (requested_count < 1) {
    return NULL;
  }

  buffer_size = element_count * 8;
  temp_buffer = malloc(buffer_size);
  if (temp_buffer == NULL) {
    return NULL;
  }

  __memcpy_chk(temp_buffer, source_array, buffer_size, buffer_size);

  if (element_count != 1) {
    for (i = 0; i < element_count - 1; i++) {
      j = i + 1;
      while (j < element_count) {
        if (((long *)temp_buffer)[j] < ((long *)temp_buffer)[i]) {
          i = j;
        }
        j++;
      }
      
      long temp_val = ((long *)temp_buffer)[j - 1];
      ((long *)temp_buffer)[j - 1] = ((long *)temp_buffer)[i];
      ((long *)temp_buffer)[i] = temp_val;
      
      i = j - 1;
    }
  }

  result_buffer = malloc(requested_count * 8);
  if (result_buffer == NULL) {
    free(temp_buffer);
    return NULL;
  }

  for (k = 0; k < requested_count; k++) {
    ((long *)result_buffer)[k] = ((long *)temp_buffer)[element_count - requested_count + k];
  }

  free(temp_buffer);
  return result_buffer;
} //fixed
