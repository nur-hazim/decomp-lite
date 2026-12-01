\*
undefined1 [16] get_shorter_string_set(undefined8 *strings_1, ulong count_1, undefined8 *strings_2, ulong count_2)
{
  size_t str_len;
  ulong total_len_1 = 0; // Total length of strings in param_1
  ulong total_len_2 = 0; // Total length of strings in param_3
  ulong i;

  // Calculate total length of all non-null strings in the first array
  if (param_2 != 0) {
    for (i = 0; i < param_2; i++) {
      if ((char *)param_1[i] != (char *)0x0) {
        sVar1 = strlen((char *)param_1[i]);
        uVar2 += sVar1;
      }
    }
  }

  // Calculate total length of all non-null strings in the second array
  for (i = 0; i < param_4; i++) {
    if ((char *)param_3[i] != (char *)0x0) {
      sVar1 = strlen((char *)param_3[i]);
      uVar3 += sVar1;
    }
  }

  undefined1 auVar6 [16];
  // Compare total lengths and return the pointer and count of the shorter set
  if (uVar3 < uVar2) {
    auVar6._0_8_ = param_3; // Store pointer to second array
    auVar6._8_8_ = param_4; // Store count of second array
  } else {
    auVar6._0_8_ = param_1; // Store pointer to first array
    auVar6._8_8_ = param_2; // Store count of first array
  }

  return auVar6;
}
*\ 
 

undefined1 [16] FUN_00101120(undefined8 *param_1, ulong param_2, undefined8 *param_3, ulong param_4)
{
  size_t sVar1;
  ulong uVar2 = 0;
  ulong uVar3 = 0;
  ulong i;

  if (param_2 != 0) {
    for (i = 0; i < param_2; i++) {
      if ((char *)param_1[i] != (char *)0x0) {
        sVar1 = strlen((char *)param_1[i]);
        uVar2 += sVar1;
      }
    }
  }

  for (i = 0; i < param_4; i++) {
    if ((char *)param_3[i] != (char *)0x0) {
      sVar1 = strlen((char *)param_3[i]);
      uVar3 += sVar1;
    }
  }

  undefined1 auVar6 [16];
  if (uVar3 < uVar2) {
    auVar6._0_8_ = param_3;
    auVar6._8_8_ = param_4;
  } else {
    auVar6._0_8_ = param_1;
    auVar6._8_8_ = param_2;
  }

  return auVar6;
}
