struct split_result split_string(const char *str)
{
 struct split_result result = { NULL, 0 };
 char *buffer = NULL;
 size_t buffer_size = 0;
 int paren_depth = 0;
 size_t str_len = strlen(str);

 buffer = malloc(str_len + 1);
 if (!buffer) {
  return result;
 }

 for (size_t i = 0; i < str_len; ++i) {
  if (str[i] != ' ') {
   buffer[buffer_size++] = str[i];

   if (str[i] == '(') {
    paren_depth++;
   } else if (str[i] == ')') {
    paren_depth--;
   }

   if (paren_depth == 0 && buffer_size > 0) {
    buffer[buffer_size] = '\0';

    char *token = malloc(buffer_size + 1);
    if (token) {
     memcpy(token, buffer, buffer_size + 1);

     char **new_tokens = realloc(result.tokens,
      (result.token_count + 1) * sizeof(char *));
     if (new_tokens) {
      result.tokens = new_tokens;
      result.tokens[result.token_count++] = token;
     } else {
      free(token);
     }
    }

    buffer_size = 0;
   }
  }
 }

 free(buffer);

 return result;
}
