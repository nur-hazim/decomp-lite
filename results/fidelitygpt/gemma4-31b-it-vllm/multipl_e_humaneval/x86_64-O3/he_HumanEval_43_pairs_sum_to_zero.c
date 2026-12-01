undefined8 FUN_00101100(long array_ptr, ulong size)
{
  ulong i;
  ulong j;

  if (size != 0) {
    for (i = 1; i < size; i++) { //fixed I3
      for (j = i; j < size; j++) { //fixed I3
        if (array_ptr[i - 1] + array_ptr[j] == 0) { //fixed I1, I4
          return 1;
        }
      }
    }
  }
  return 0;
}
//fixed
