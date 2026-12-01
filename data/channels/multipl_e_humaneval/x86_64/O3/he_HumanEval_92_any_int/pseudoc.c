
bool FUN_00101100(void)

{
  bool bVar1;
  int in_stack_00000008;
  long in_stack_00000010;
  int in_stack_00000040;
  long in_stack_00000048;
  int in_stack_00000078;
  long in_stack_00000080;
  
  bVar1 = false;
  if (((in_stack_00000008 == 2) && (in_stack_00000040 == 2)) && (in_stack_00000078 == 2)) {
    bVar1 = true;
    if ((in_stack_00000010 + in_stack_00000048 != in_stack_00000080) &&
       (in_stack_00000010 + in_stack_00000080 != in_stack_00000048)) {
      return in_stack_00000048 + in_stack_00000080 == in_stack_00000010;
    }
  }
  return bVar1;
}

