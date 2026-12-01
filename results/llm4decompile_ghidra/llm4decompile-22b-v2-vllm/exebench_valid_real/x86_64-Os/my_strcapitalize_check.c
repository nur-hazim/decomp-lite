void FUN_001010f9(char *param_1, int32_t param_2, int32_t *param_3)
{
 if((param_1[param_2] >= 'a') && (param_1[param_2] <= 'z'))
 {
  if(*param_3 == 1)
  {
   param_1[param_2] = param_1[param_2] - ('a' - 'A');
  }
  *param_3 = 0;
 }
 else if((param_1[param_2] >= '0') && (param_1[param_2] <= '9'))
 {
  *param_3 = 0;
 }
 else if((param_1[param_2] >= 'A') && (param_1[param_2] <= 'Z'))
 {

 }
 else
 {
  *param_3 = 1;
 }
 return;
}
