
undefined4 FUN_001010f9(void)

{
  undefined4 uVar1;
  int in_stack_00000008;
  long in_stack_00000010;
  int in_stack_00000040;
  long in_stack_00000048;
  int in_stack_00000078;
  long in_stack_00000080;
  
  if (((in_stack_00000008 == 2) && (in_stack_00000040 == 2)) && (in_stack_00000078 == 2)) {
    if (((in_stack_00000080 == in_stack_00000048 + in_stack_00000010) ||
        (in_stack_00000048 == in_stack_00000080 + in_stack_00000010)) ||
       (in_stack_00000010 == in_stack_00000080 + in_stack_00000048)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

