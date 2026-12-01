#include <stddef.h>

void upcase(char *msg, int length)
{
  if (msg == NULL) {
    return;
  }
  for (int i = 0; i < length; i++) {
    if (msg[i] >= 'a' && msg[i] <= 'z') {
      msg[i] = (char)(msg[i] - 32);
    }
  }
}
