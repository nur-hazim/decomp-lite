Slice FUN_00101119(char *s, long start, long end)
{
  Slice slice;
  long len = end - start;
  if (len < 0) {
    len = 0;
  }
  slice.data = malloc(sizeof(Slice));
  if (slice.data != NULL) {
    slice.data->data = s + start;
    slice.data->len = end - start;
  }
  slice.refcount = 2;
  return slice;
}
