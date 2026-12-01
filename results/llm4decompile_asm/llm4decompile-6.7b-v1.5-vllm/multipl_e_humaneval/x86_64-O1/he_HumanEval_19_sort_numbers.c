char *sub_11f9(char *s)
{
 if (s == NULL || *s == '\0')
  return malloc(1);

 char *delimiters[] = { " ", ".", ",", ":", ";", "!", "?", "(", ")", "\"", "'" };
 size_t delim_count = sizeof(delimiters) / sizeof(delimiters[0]);

 size_t s_len = strlen(s) + 1;
 char *s_copy = malloc(s_len);
 if (s_copy == NULL)
  return NULL;
 __strcpy_chk(s_copy, s, s_len);

 char **tokens = malloc(strlen(s) * sizeof(char *));
 if (tokens == NULL)
 {
  free(s_copy);
  return NULL;
 }

 char *token = strtok(s_copy, " ");
 int token_count = 0;
 while (token != NULL)
 {
  tokens[token_count] = token;
  token = strtok(NULL, " ");
  token_count++;
 }

 if (token_count == 0)
 {
  free(s_copy);
  free(tokens);
  return malloc(1);
 }

 int *token_delim_indexes = malloc(token_count * sizeof(int));
 if (token_delim_indexes == NULL)
 {
  free(s_copy);
  free(tokens);
  return NULL;
 }

 for (int i = 0; i < token_count; i++)
 {
  token_delim_indexes[i] = -1;
  for (int j = 0; j < delim_count; j++)
  {
   if (!strcmp(tokens[i], delimiters[j]))
   {
    token_delim_indexes[i] = j;
    break;
   }
  }
 }

 for (int i = 0; i < token_count; i++)
 {
  for (int j = i + 1; j < token_count; j++)
  {
   if (token_delim_indexes[i] > token_delim_indexes[j])
   {
    int temp = token_delim_indexes[i];
    token_delim_indexes[i] = token_delim_indexes[j];
    token_delim_indexes[j] = temp;
   }
  }
 }

 free(s_copy);
 free(tokens);
 free(token_delim_indexes);

 size_t result_len = 0;
 for (int i = 0; i < token_count; i++)
 {
  result_len += strlen(delimiters[token_delim_indexes[i]]);
  if (i < token_count - 1)
   result_len++;
 }
 result_len++;

 char *result = malloc(result_len);
 if (result == NULL)
  return NULL;
 result[0] = '\0';

 for (int i = 0; i < token_count; i++)
 {
  strcat_s(result, result_len, delimiters[token_delim_indexes[i]]);
  if (i < token_count - 1)
   strcat_s(result, result_len, " ");
 }

 return result;
}
