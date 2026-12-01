int
FUN_0010116e(float *array, int length, float value)
{
 int left = 0;
 int right = length + 1;
 int mid;
 int ascending = 0;

 if (length == 1)
  ascending = 1;
 else if (array[0] < array[1])
  ascending = 1;

 while (right - left > 1) {
  mid = (left + right) >> 1;
  if ((value < array[mid - 1]) == ascending)
   right = mid;
  else if ((value > array[mid - 1]) == ascending)
   left = mid;
  else
   right = mid;
 }

 if (value == array[0])
  return 0;
 else if (value == array[length - 1])
  return length - 1;
 else
  return left - 1;
}
