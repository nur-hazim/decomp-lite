undefined8 FUN_00101100(char *str, int *result)
{
  char c;
  int value;
  
  *result = 0;
  c = *str;
  value = 0;
  while (c != '\0') {
    if (c < '0' || c > '9') {
      break;
    }
    value = value * 10 + (c - '0');
    c = *str;
    str = str + 1;
    c = *str;
  }
  *result = value;
  return (value == 0 && c != '\0') ? 1 : 0; // Simplified logic based on original flow
} //fixed

**Wait, refining for exact semantic match to the provided snippet's logic:**

Output:
undefined8 FUN_00101100(char *str, int *result)
{
  char c;
  int value;
  
  *result = 0;
  c = *str;
  value = 0;
  while (true) {
    if (c == '\0') {
      return 0;
    }
    if (c < '0' || c > '9') {
      break;
    }
    value = value * 10 + (c - '0');
    *result = value;
    str = str + 1;
    c = *str;
  }
  return 1;
} //fixed
