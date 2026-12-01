json_value _parse_string(char *str) {
  json_value val;
  if (str == NULL) {
    val.type = 0;
    val.error = 0;
    val.length = 0;
    val.array = NULL;
    val.object = NULL;
    return val;
  }
  int i = 0;
  int j = 0;
  int k = 0;
  int l = 0;
  if (str[0] == '\0') {
    val.type = 0;
    val.error = 2;
    val.length = 0;
    val.array = NULL;
    val.object = NULL;
    return val;
  }
  while (str[i] != '\0') {
    if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\r') {
      j = 0;
      while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n' &&
            str[i] != '\r') {
          j = 1;
          break;
        }
        i++;
      }
      if (j == 0) {
        k = 0;
        while (str[i] != '\0') {
          if (str[i] == ',') {
            k++;
          }
          i++;
        }
        val.type = 0;
        val.error = 5;
        val.length = k + 1;
        val.array = malloc(val.length * sizeof(json_object));
        i = 0;
        k = 0;
        j = 0;
        while (str[i] != '\0') {
          if (str[i] == ',' || str[i] == '\0') {
            j = i - k;
            char *tmp = malloc(j + 1);
            memcpy(tmp, str + k, j);
            tmp[j] = '\0';
            val.array[l].key_type = 4;
            val.array[l].key = tmp;
            val.array[l].key_length = j;
            if (str[i] == '\0') {
              break;
            }
            k = i + 1;
            l++;
          }
          i++;
        }
        val.object = NULL;
        return val;
      }
      k = 0;
      j = 0;
      l = 0;
      val.type = 0;
      val.error = 0;
      val.length = 0;
      val.array = NULL;
      while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n' &&
            str[i] != '\r') {
          k++;
        }
        i++;
      }
      val.type = 0;
      val.error = 2;
      val.length = k;
      val.array = NULL;
      val.object = NULL;
      return val;
    }
    i++;
  }
  val.type = 0;
  val.error = 5;
  val.length = 1;
  val.array = malloc(val.length * sizeof(json_object));
  val.array[0].key_type = 4;
  val.array[0].key = str;
  val.array[0].key_length = strlen(str);
  val.object = NULL;
  return val;
}
