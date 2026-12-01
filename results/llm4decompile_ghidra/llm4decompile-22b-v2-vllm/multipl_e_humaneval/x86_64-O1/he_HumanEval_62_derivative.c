struct Array
FUN_00101119(struct Array A)
{
  struct Array B;
  B.length = A.length - 1;
  if (B.length > 0)
    {
      B.content = (double *)malloc(B.length * sizeof(double));
      if (B.content != NULL)
        {
          int i;
          for (i = 0; i < B.length; i++)
            B.content[i] = A.content[i + 1] * (i + 1);
        }
      else
        B.length = 0;
    }
  else
    B.content = NULL;
  return B;
}
