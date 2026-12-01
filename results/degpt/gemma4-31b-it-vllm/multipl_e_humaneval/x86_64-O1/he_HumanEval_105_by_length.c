\*
undefined1 [16] FUN_00101159(long *param_1, long param_2)
{
  long in_FS_OFFSET;
  long local_30;
  undefined1 auVar11 [16];
  void *pvVar10 = (void *)0x0;
  ulong uVar4 = 0;
  ulong uVar8 = 0;
  long *plVar1;
  long *plVar9;
  long lVar5;
  void *__ptr;
  // Lookup table for number-to-string conversion
  char *names[] = {
    "", "One", "Two", "Three", 
    (char *)&DAT_0010200e, (char *)&DAT_00102013, (char *)&DAT_00102018, 
    "Seven", "Eight", (char *)&DAT_00102028
  };

  // Stack canary initialization
  local_30 = *(long *)(in_FS_OFFSET + 0x28);

  if (param_2 != 0) {
    plVar1 = param_1 + param_2; // End pointer of input array
    plVar9 = param_1;
    
    // Count elements in param_1 that are within the valid range [1, 9]
    do {
      uVar8 = uVar8 + (*plVar9 - 1U < 9);
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar1);

    if (uVar8 != 0) {
      // Allocate temporary buffer to store filtered valid elements
      __ptr = malloc(uVar8 * 8);
      lVar5 = 0;
      long *temp_p = param_1;
      do {
        if (*temp_p - 1U < 9) {
          ((long *)__ptr)[lVar5++] = *temp_p;
        }
        temp_p = temp_p + 1;
      } while (plVar1 != temp_p);

      if (uVar8 != 1) {
        // Selection sort to arrange filtered elements in ascending order
        uVar4 = 0;
        do {
          ulong uVar6 = uVar4 + 1;
          ulong uVar3 = uVar6;
          if (uVar6 < uVar8) {
            do {
              if (((long *)__ptr)[uVar3] < ((long *)__ptr)[uVar4]) {
                uVar4 = uVar3;
              }
              uVar3 = uVar3 + 1;
            } while (uVar8 != uVar3);
          }
          long tmp = ((long *)__ptr)[uVar4];
          ((long *)__ptr)[uVar4] = ((long *)__ptr)[uVar6 - 1];
          ((long *)__ptr)[uVar6 - 1] = tmp;
          uVar4 = uVar6;
        } while (uVar6 != uVar8 - 1);

        // Reverse the sorted array to achieve descending order
        long *puVar7 = &((long *)__ptr)[uVar8 - 1];
        uVar4 = 0;
        do {
          long tmp = ((long *)__ptr)[uVar4];
          ((long *)__ptr)[uVar4] = *puVar7;
          *puVar7 = tmp;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 - 1;
        } while (uVar4 < uVar8 >> 1);
      }

      // Allocate buffer for the resulting string pointers
      pvVar10 = malloc(uVar8 * 8);
      uVar4 = 0;
      do {
        // Map the sorted numbers to their corresponding string names
        ((char **)pvVar10)[uVar4] = names[((long *)__ptr)[uVar4]];
        uVar4 = uVar4 + 1;
      } while (uVar8 != uVar4);
      
      free(__ptr); // Free temporary sorting buffer
    }
  }

  // Stack canary check
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }

  // Return a structure containing the pointer to the names array and the count
  auVar11._8_8_ = uVar4;
  auVar11._0_8_ = pvVar10;
  return auVar11;
}
*\ 
 

undefined1 [16] FUN_00101159(long *param_1, long param_2)
{
  long in_FS_OFFSET;
  long local_30;
  undefined1 auVar11 [16];
  void *pvVar10 = (void *)0x0;
  ulong uVar4 = 0;
  ulong uVar8 = 0;
  long *plVar1;
  long *plVar9;
  long lVar5;
  void *__ptr;
  char *names[] = {
    "", "One", "Two", "Three", 
    (char *)&DAT_0010200e, (char *)&DAT_00102013, (char *)&DAT_00102018, 
    "Seven", "Eight", (char *)&DAT_00102028
  };

  local_30 = *(long *)(in_FS_OFFSET + 0x28);

  if (param_2 != 0) {
    plVar1 = param_1 + param_2;
    plVar9 = param_1;
    do {
      uVar8 = uVar8 + (*plVar9 - 1U < 9);
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar1);

    if (uVar8 != 0) {
      __ptr = malloc(uVar8 * 8);
      lVar5 = 0;
      long *temp_p = param_1;
      do {
        if (*temp_p - 1U < 9) {
          ((long *)__ptr)[lVar5++] = *temp_p;
        }
        temp_p = temp_p + 1;
      } while (plVar1 != temp_p);

      if (uVar8 != 1) {
        uVar4 = 0;
        do {
          ulong uVar6 = uVar4 + 1;
          ulong uVar3 = uVar6;
          if (uVar6 < uVar8) {
            do {
              if (((long *)__ptr)[uVar3] < ((long *)__ptr)[uVar4]) {
                uVar4 = uVar3;
              }
              uVar3 = uVar3 + 1;
            } while (uVar8 != uVar3);
          }
          long tmp = ((long *)__ptr)[uVar4];
          ((long *)__ptr)[uVar4] = ((long *)__ptr)[uVar6 - 1];
          ((long *)__ptr)[uVar6 - 1] = tmp;
          uVar4 = uVar6;
        } while (uVar6 != uVar8 - 1);

        long *puVar7 = &((long *)__ptr)[uVar8 - 1];
        uVar4 = 0;
        do {
          long tmp = ((long *)__ptr)[uVar4];
          ((long *)__ptr)[uVar4] = *puVar7;
          *puVar7 = tmp;
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 - 1;
        } while (uVar4 < uVar8 >> 1);
      }

      pvVar10 = malloc(uVar8 * 8);
      uVar4 = 0;
      do {
        ((char **)pvVar10)[uVar4] = names[((long *)__ptr)[uVar4]];
        uVar4 = uVar4 + 1;
      } while (uVar8 != uVar4);
      free(__ptr);
    }
  }

  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }

  auVar11._8_8_ = uVar4;
  auVar11._0_8_ = pvVar10;
  return auVar11;
}
