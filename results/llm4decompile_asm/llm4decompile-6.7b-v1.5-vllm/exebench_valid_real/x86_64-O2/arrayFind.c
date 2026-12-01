int sub_1120(int a1, int *a2, int a3)
{
 int i;
 for (i = 0; i < a3; i++) {
  if (a2[i] == a1) {
   if (i) {
    memmove(&a2[i - 1], &a2[i], i * sizeof(int));
   }
   a2[0] = a1;
   return 0;
  }
 }
 return -1;
}
