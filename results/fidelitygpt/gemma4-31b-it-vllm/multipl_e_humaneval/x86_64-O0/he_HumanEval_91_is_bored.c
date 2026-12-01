long count_identifiers(char *str) //fixed
{
  long count;
  long index;
  char next_char;

  if (str == NULL) { //fixed
    return 0; //fixed
  }

  count = 0; //fixed
  index = 0; //fixed

  while (str[index] != '\0') { //fixed
    while (str[index] != '\0' && (str[index] == ' ' || str[index] == '\t' || str[index] == '\n' || str[index] == '\r')) { //fixed
      index++; //fixed
    }

    if (str[index] == '\0') { //fixed
      break; //fixed
    }

    if (str[index] == 'I') { //fixed
      next_char = str[index + 1]; //fixed
      if (next_char == '\0' || !((next_char >= 'a' && next_char <= 'z') || (next_char >= 'A' && next_char <= 'Z'))) { //fixed
        count++; //fixed
      }
    }

    while (str[index] != '\0' && str[index] != '.' && str[index] != '?' && str[index] != '!') { //fixed
      index++; //fixed
    }

    if (str[index] != '\0') { //fixed
      index++; //fixed
    }
  }

  return count; //fixed
}
