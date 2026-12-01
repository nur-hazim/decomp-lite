int calculate_index(char *input_str)
{
  int i;
  int result;

  i = 0;
  while (true) {
    if (i > 2) {
      if (input_str[0] == 0 || input_str[1] == 0 || input_str[2] == 0) {
        result = 0;
      }
      else {
        result = (input_str[0] - 1) * 16 + input_str[1] + (input_str[2] - 1) * 4;
      }
      return result;
    }

    if (input_str[i] == '\0') {
      return 0;
    }

    char current_char = input_str[i];
    if ((current_char < 'A' || current_char > 'u')) {
      input_str[i] = '\0';
    }
    else {
      switch (current_char) {
      case 'A':
      case 'a':
        input_str[i] = '\x03';
        break;
      case 'C':
      case 'c':
        input_str[i] = '\x02';
        break;
      case 'G':
      case 'g':
        input_str[i] = '\x04';
        break;
      case 'T':
      case 'U':
      case 't':
      case 'u':
        input_str[i] = '\x01';
        break;
      default:
        input_str[i] = '\0';
        break;
      }
    }
    i++;
  } //fixed
}
