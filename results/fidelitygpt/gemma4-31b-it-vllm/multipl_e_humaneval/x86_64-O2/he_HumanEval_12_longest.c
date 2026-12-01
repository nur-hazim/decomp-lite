char *
find_longest_string(int *result_status, char **string_array, long count, void *unused1, void *unused2)
{
  char *longest_str = NULL;
  size_t max_len = 0;
  char *current_str;
  char *buffer;
  int status = 0;

  if (count != 0) {
    longest_str = string_array[0];
    max_len = strlen(longest_str);
    
    if (count > 1) {
      for (long i = 1; i < count; i++) {
        current_str = string_array[i];
        size_t current_len = strlen(current_str);
        if (current_len > max_len) {
          max_len = current_len;
          longest_str = current_str;
        }
      }
    }
    
    buffer = malloc(max_len + 1);
    if (buffer != NULL) {
      memcpy(buffer, longest_str, max_len + 1); //fixed
    } else {
      buffer = NULL;
    }
    status = 4;
  }

  // Assuming param_1 points to a structure containing status, buffer, and length
  struct Result {
    int status;
    long padding1;
    void *buffer;
    size_t length;
    void *padding2;
    void *padding3;
  } *res = (struct Result *)result_status;

  res->status = status; //fixed
  res->padding1 = 0; //fixed
  res->buffer = buffer; //fixed
  res->length = max_len; //fixed
  res->padding2 = 0; //fixed
  res->padding3 = 0; //fixed

  return (char *)res;
}
