char * FUN_001011f9(char *param_1)
{
  char *__dest;
  size_t sVar3;
  char *__dest_00;
  void *__ptr;
  void *__ptr_00;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  char *local_a8;
  long local_a0;
  // Mapping of English word representations of digits to their indices (0-9)
  char *local_68[10] = {
    "zero", "one", "two", "three", 
    (char *)&DAT_00102013, (char *)&DAT_00102018, (char *)&DAT_0010201d, 
    "seven", "eight", (char *)&DAT_0010202d
  };
  int uVar1;

  // Handle null or empty input string
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    __dest = malloc(1);
    if (__dest != (char *)0x0) {
      *__dest = '\0';
    }
    return __dest;
  }

  // Duplicate input string to avoid modifying original (strtok is destructive)
  sVar3 = strlen(param_1);
  __dest_00 = malloc(sVar3 + 1);
  if (__dest_00 == (char *)0x0) {
    return (char *)0x0;
  }

  strcpy(__dest_00, param_1);
  
  // Allocate memory for an array of pointers to hold tokens
  __ptr = malloc(sVar3 << 3); 
  if (__ptr == (void *)0x0) {
    free(__dest_00);
    return (char *)0x0;
  }

  // Tokenize the input string by spaces and store pointers in the array
  local_c8 = 0;
  local_a8 = strtok(__dest_00, " ");
  while (local_a8 != (char *)0x0) {
    *(char **)((long)local_c8 * 8 + (long)__ptr) = local_a8;
    local_a8 = strtok((char *)0x0, " ");
    local_c8 = local_c8 + 1;
  }

  // Handle case where no tokens were found
  if (local_c8 == 0) {
    free(__dest_00);
    free(__ptr);
    __dest = malloc(1);
    if (__dest != (char *)0x0) {
      *__dest = '\0';
    }
    return __dest;
  }

  // Allocate memory for an integer array to store the numeric value of each word
  __ptr_00 = malloc((long)local_c8 << 2);
  if (__ptr_00 == (void *)0x0) {
    free(__dest_00);
    free(__ptr);
    return (char *)0x0;
  }

  // Convert each tokenized word to its corresponding digit index (0-9)
  for (local_c4 = 0; local_c4 < local_c8; local_c4 = local_c4 + 1) {
    *(int *)((long)__ptr_00 + (long)local_c4 * 4) = 0xffffffff; // Default to -1
    for (local_c0 = 0; local_c0 < 10; local_c0 = local_c0 + 1) {
      if (strcmp(*(char **)((long)__ptr + (long)local_c4 * 8), local_68[local_c0]) == 0) {
        *(int *)((long)local_c4 * 4 + (long)__ptr_00) = local_c0;
        break;
      }
    }
  }

  // Sort the digit indices in ascending order using bubble sort
  for (local_bc = 0; local_bc < local_c8 - 1; local_bc = local_bc + 1) {
    for (local_b8 = local_bc + 1; local_b8 < local_c8; local_b8 = local_b8 + 1) {
      if (*(int *)((long)__ptr_00 + (long)local_b8 * 4) < *(int *)((long)__ptr_00 + (long)local_bc * 4)) {
        uVar1 = *(int *)((long)__ptr_00 + (long)local_bc * 4);
        *(int *)((long)__ptr_00 + (long)local_bc * 4) = *(int *)((long)__ptr_00 + (long)local_b8 * 4);
        *(int *)((long)local_b8 * 4 + (long)__ptr_00) = uVar1;
      }
    }
  }

  // Calculate total length required for the final sorted string
  local_a0 = 0;
  for (local_b4 = 0; local_b4 < local_c8; local_b4 = local_b4 + 1) {
    local_a0 += strlen(local_68[*(int *)((long)__ptr_00 + (long)local_b4 * 4)]);
    if (local_b4 < local_c8 - 1) {
      local_a0 += 1; // Space between words
    }
  }

  // Construct the final string by concatenating the sorted word representations
  __dest = malloc(local_a0 + 1);
  if (__dest != (char *)0x0) {
    *__dest = '\0';
    for (local_b0 = 0; local_b0 < local_c8; local_b0 = local_b0 + 1) {
      strcat(__dest, local_68[*(int *)((long)__ptr_00 + (long)local_b0 * 4)]);
      if (local_b0 < local_c8 - 1) {
        sVar3 = strlen(__dest);
        __dest[sVar3] = ' ';
        __dest[sVar3 + 1] = '\0';
      }
    }
  }

  // Cleanup temporary allocations
  free(__dest_00);
  free(__ptr);
  free(__ptr_00);
  return __dest;
}
