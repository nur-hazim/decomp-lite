int
FUN_001010f9(double *ptr, size_t size, double epsilon)
{
 size_t i, j;

 for (i = 0; i < size; i++) {
  for (j = i + 1; j < size; j++) {
   if (fabs(ptr[i] - ptr[j]) < epsilon) {
    return 1;
   }
  }
 }

 return 0;
}
