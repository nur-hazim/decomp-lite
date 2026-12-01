void read_until_char(int *status, char *delimiter)
{
  int ch;
  int count;

  if (*delimiter == '\0') {
    status[2] = status[1];
  }
  else {
    count = 0;
    do {
      ch = getc(stdin);
      status[0] = ch;
      if (*delimiter != ch) {
        status[1]++;
        if (*delimiter != '\0') {
          return;
        }
        break;
      }
      delimiter++;
      count++;
      status[1]++;
    } while (*delimiter != '\0');
    status[2] = ch - count;
  }
  return;
} //fixed
