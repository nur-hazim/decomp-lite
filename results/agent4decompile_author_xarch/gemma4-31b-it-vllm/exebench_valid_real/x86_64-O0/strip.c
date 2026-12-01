#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t undefined1;

void strip(long param_1)
{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_1 == 0) {
    return;
  }
  for (local_20 = 1; *(char *)(param_1 + local_20) != '\0'; local_20 = local_20 + 1) {
    for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
      if (*(char *)(param_1 + local_1c) == *(char *)(param_1 + local_20)) {
        *(undefined1 *)(param_1 + local_20) = 0xff;
        break;
      }
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_20 = 1;
  while( true ) {
    if (*(char *)(param_1 + local_20) == '\0') goto LAB_001011f0;
    if (*(char *)(param_1 + local_20) == -1) break;
    local_20 = local_20 + 1;
  }
  local_18 = local_20;
  for (; *(char *)(param_1 + local_20) == -1; local_20 = local_20 + 1) {
  }
  local_14 = local_20;
LAB_001011f0:
  if (local_18 == 0) {
    return;
  }
  while (*(char *)(param_1 + local_14) != '\0') {
    if (*(char *)(param_1 + local_14) == -1) {
      local_14 = local_14 + 1;
    }
    else {
      *(undefined1 *)(local_18 + param_1) = *(undefined1 *)(local_14 + param_1);
      *(undefined1 *)(param_1 + local_14) = 0xff;
      local_18 = local_18 + 1;
      local_14 = local_14 + 1;
    }
  }
  *(undefined1 *)(param_1 + local_18) = 0;
  return;
}
