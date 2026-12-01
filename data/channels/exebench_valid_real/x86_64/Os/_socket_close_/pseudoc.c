
void FUN_00101119(int *param_1)

{
  int __fd;
  
  __fd = *param_1;
  *param_1 = -1;
  close(__fd);
  return;
}

