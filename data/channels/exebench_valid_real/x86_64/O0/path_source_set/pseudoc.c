
uint FUN_0010116e(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffffff1;
  *param_1 = param_2 & 0xe | *param_1;
  return *param_1;
}

