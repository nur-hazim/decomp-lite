struct Result {
  char **tokens;
  unsigned long count;
};

struct Result FUN_00101139(char *input_str)
{
  struct Result res;
  char c;
  bool in_token;
  unsigned long token_count;
  char **token_list;
  unsigned long current_token_idx;
  int i;
  int start_pos;
  int end_pos;
  char *token_val;

  if (input_str == (char *)0x0) {
    res.tokens = NULL;
    res.count = 0;
  }
  else {
    in_token = false;
    token_count = 0;
    for (i = 0; input_str[i] != '\0'; i++) {
      c = input_str[i];
      if ((c == ' ') || (c == ',')) {
        in_token = false;
      }
      else if (!in_token) {
        token_count = token_count + 1;
        in_token = true;
      }
    }

    token_list = NULL;
    if ((token_count != 0) && (token_list = malloc(token_count * sizeof(char *)), token_list != NULL)) {
      current_token_idx = 0;
      i = 0;
      while (input_str[i] != '\0' && current_token_idx < token_count) {
        start_pos = i;
        while (input_str[i] != '\0' && (input_str[i] == ' ' || input_str[i] == ',')) {
          i = i + 1;
        }
        if (input_str[i] == '\0') break;
        
        start_pos = i;
        while (input_str[i] != '\0' && input_str[i] != ' ' && input_str[i] != ',') {
          i = i + 1;
        }
        end_pos = i;
        
        int len = end_pos - start_pos;
        token_val = malloc(len + 1);
        if (token_val != NULL) {
          memcpy(token_val, input_str + start_pos, len);
          token_val[len] = '\0';
          token_list[current_token_idx] = token_val;
          current_token_idx = current_token_idx + 1;
        }
      }
    }
    res.tokens = token_list;
    res.count = token_count;
  }
  return res;
} //fixed
