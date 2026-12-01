void parse_function_arguments(const char *input_str, int *arg_positions, int *out_count, int *out_length, int max_args)
{
  char quote_char;
  int paren_depth;
  int arg_index;
  int current_pos;
  
  paren_depth = 0;
  arg_index = 0;
  quote_char = '\0';

  for (current_pos = 0; input_str[current_pos] != '\0'; current_pos++) {
    if (quote_char == '\0') {
      if ((input_str[current_pos] == '\'') || (input_str[current_pos] == '\"')) {
        quote_char = input_str[current_pos];
      }
      else if (input_str[current_pos] == '(') {
        paren_depth++;
        if ((paren_depth == 1) && (arg_positions != NULL) && (max_args < 0 || (arg_index < max_args))) {
          arg_positions[arg_index] = current_pos;
          arg_index++;
        }
      }
      else if (input_str[current_pos] == ')') {
        paren_depth--;
        if (paren_depth == 0) break;
      }
      else if ((input_str[current_pos] == ',') && (paren_depth == 1) && (arg_positions != NULL) && (max_args < 0 || (arg_index < max_args))) {
        arg_positions[arg_index] = current_pos;
        arg_index++;
      }
    }
    else if ((quote_char == input_str[current_pos]) && (input_str[current_pos - 1] != '\\')) {
      quote_char = '\0';
    }
  }

  if (input_str[current_pos] == '\0') {
    if (out_count != NULL) {
      *out_count = -1;
    }
    if (out_length != NULL) {
      *out_length = -1;
    }
  }
  else {
    if ((arg_positions != NULL) && (max_args < 0 || (arg_index < max_args))) {
      arg_positions[arg_index] = current_pos;
      arg_index++;
    }
    if (out_count != NULL) {
      *out_count = arg_index - 1;
    }
    if (out_length != NULL) {
      *out_length = current_pos;
    }
  }
} //fixed
