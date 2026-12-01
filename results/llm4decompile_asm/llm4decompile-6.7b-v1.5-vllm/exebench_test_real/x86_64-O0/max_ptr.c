void sub_10f9(int *a1, int *a2)
{
 int v1;
 if (*a1 <= *a2)
  return;
 v1 = *a1;
 *a1 = *a2;
 *a2 = v1;
}
