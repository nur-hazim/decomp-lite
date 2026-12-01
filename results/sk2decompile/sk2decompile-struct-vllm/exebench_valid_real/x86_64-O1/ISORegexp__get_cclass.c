int FUN_001010f9(char* param1, int param2, int* param3, int* param4, int* param5,
                 int* param6) {
  int i = param2;
  if (param1[i] == '^') {
    i++;
    *param6 = 1;
  } else {
    *param6 = 0;
  }
  if (param1[i] == '%') {
    i++;
    *param3 = 2;
    switch (param1[i]) {
      case 'c':
        return 1;
      case 'd':
        return 2;
      case 'i':
        return 5;
      case 'p':
        return 6;
      case 'C':
        return 4;
      case 'P':
        return 7;
      case 't':
        return 9;
      default:
        *param4 = i;
        *param5 = i;
        return 8;
    }
  } else if (param1[i] == '[') {
    *param4 = i + 2;
    while (param1[i] != '\0' && param1[i] != ']') {
      i++;
    }
    *param5 = i - 1;
    *param3 = *param5 - *param4 + 1;
    return 8;
  } else if (param1[i] == ' ') {
    *param3 = 1;
    return 3;
  } else {
    *param3 = 1;
    *param4 = i;
    *param5 = i;
    return 8;
  }
}
