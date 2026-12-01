void
push_float(float *buf, int *head, int size, float val)
{
  buf[*head] = val;
  (*head)++;
  if (*head >= size)
    *head -= size;
}
