void encrypt(char *str, int key, int salt, int len)
{
 int i;
 int offset = 26 + key % 26;
 int upper = 1;
 if (key < 0) {
  if (key % 2 != 0) {
   upper = 0;
  }
 }
 for (i = 0; i < len; i++) {
  if (str[i] >= 'A' && str[i] <= 'Z') {
   str[i] = (((str[i] - 'A') + offset) % 26) + (upper ? 'A' : 'a');
  } else if (str[i] >= 'a' && str[i] <= 'z') {
   str[i] = (((str[i] - 'a') + offset) % 26) + (upper ? 'a' : 'A');
  } else if (str[i] >= '0' && str[i] <= '9') {
   str[i] = (((str[i] - '0') + salt % 10) % 10) + '0';
  }
 }
}
