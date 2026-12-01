
bool FUN_001010f9(void)

{
  bool bVar1;
  int in_stack_00000008;
  long in_stack_00000010;
  int in_stack_00000040;
  long in_stack_00000048;
  int in_stack_00000078;
  long in_stack_00000080;
  
  bVar1 = false;
  if ((((in_stack_00000008 == 2) && (in_stack_00000040 == 2)) && (in_stack_00000078 == 2)) &&
     ((bVar1 = true, in_stack_00000010 + in_stack_00000048 != in_stack_00000080 &&
      (in_stack_00000010 + in_stack_00000080 != in_stack_00000048)))) {
    bVar1 = in_stack_00000048 + in_stack_00000080 == in_stack_00000010;
  }
  return bVar1;
}

