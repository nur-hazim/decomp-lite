#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;
typedef uint8_t undefined1;

undefined8 premcce_replace(long param_1, long param_2)
{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 0xe; local_c = local_c + 1) {
    if (*(char *)(param_2 + local_c) != '*') {
      *(undefined1 *)(param_1 + local_c) = *(undefined1 *)(param_2 + local_c);
    }
  }
  return 0;
}
