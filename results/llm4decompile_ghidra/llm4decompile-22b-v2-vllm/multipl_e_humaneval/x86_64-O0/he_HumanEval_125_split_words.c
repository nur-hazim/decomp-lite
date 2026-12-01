jack_value_t jack_string_split(const char *str) {
  jack_value_t result;
  result.type = 5;
  result.number = 0;
  result.string = NULL;
  result.string_length = 0;
  result.array_length = 0;
  result.array = NULL;
  result.map_length = 0;
  result.map = NULL;

  if (str == NULL) {
    return result;
  }

  int has_space = 0;
  for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\v' || str[i] == '\f' || str[i] == '\r') {
      has_space = 1;
      break;
    }
  }

  if (has_space) {
    int count = 0;
    int index = 0;
    while (str[index] != '\0') {
      while (str[index] != '\0' && (str[index] == ' ' || str[index] == '\t' || str[index] == '\n' || str[index] == '\v' || str[index] == '\f' || str[index] == '\r')) {
        index++;
      }
      if (str[index] != '\0') {
        count++;
        while (str[index] != '\0' && !(str[index] == ' ' || str[index] == '\t' || str[index] == '\n' || str[index] == '\v' || str[index] == '\f' || str[index] == '\r')) {
          index++;
        }
      }
    }

    jack_value_t *array = NULL;
    if (count > 0) {
      size_t size = sizeof(jack_value_t) * count;
      array = (jack_value_t *) malloc(size);
    }

    int i = 0;
    int j = 0;
    while (str[j] != '\0') {
      while (str[j] != '\0' && (str[j] == ' ' || str[j] == '\t' || str[j] == '\n' || str[j] == '\v' || str[j] == '\f' || str[j] == '\r')) {
        j++;
      }
      if (str[j] != '\0') {
        int start = j;
        while (str[j] != '\0' && !(str[j] == ' ' || str[j] == '\t' || str[j] == '\n' || str[j] == '\v' || str[j] == '\f' || str[j] == '\r')) {
          j++;
        }
        int length = j - start;
        char *word = (char *) malloc(length + 1);
        memcpy(word, str + start, length);
        word[length] = '\0';
        array[i].type = 4;
        array[i].number = 0;
        array[i].string = word;
        array[i].string_length = length;
        array[i].array_length = 0;
        array[i].array = NULL;
        array[i].map_length = 0;
        array[i].map = NULL;
        i++;
      }
    }

    result.array_length = count;
    result.array = array;

    return result;
  }

  int has_comma = 0;
  for (int i = 0; str[i] != '\0'; i++) {
    if (str[i] == ',') {
      has_comma = 1;
      break;
    }
  }

  if (has_comma) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
      if (str[i] == ',') {
        count++;
      }
    }

    jack_value_t *array = (jack_value_t *) malloc(sizeof(jack_value_t) * (count + 1));

    int i = 0;
    int j = 0;
    int k = 0;
    while (1) {
      if (str[k] == ',' || str[k] == '\0') {
        int length = k - j;
        char *word = (char *) malloc(length + 1);
        memcpy(word, str + j, length);
        word[length] = '\0';
        array[i].type = 4;
        array[i].number = 0;
        array[i].string = word;
        array[i].string_length = length;
        array[i].array_length = 0;
        array[i].array = NULL;
        array[i].map_length = 0;
        array[i].map = NULL;
        i++;
        if (str[k] == '\0') {
          break;
        }
        j = k + 1;
      }
      k++;
    }

    result.array_length = count + 1;
    result.array = array;

    return result;
