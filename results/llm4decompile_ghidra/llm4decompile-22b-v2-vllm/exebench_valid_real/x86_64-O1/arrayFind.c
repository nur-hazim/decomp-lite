int FUN_001010f9(int value, int *array, int length)
{
 int i = 0;
 int index = -1;
 for (i = 0; i < length; i++)
 {
  if (value == array[i])
  {
   index = i;
   break;
  }
 }
 if (index == -1)
 {
  return -1;
 }
 else
 {
  for (i = index; i > 0; i--)
  {
   array[i] = array[i - 1];
  }
  array[0] = value;
  return 0;
 }
}
