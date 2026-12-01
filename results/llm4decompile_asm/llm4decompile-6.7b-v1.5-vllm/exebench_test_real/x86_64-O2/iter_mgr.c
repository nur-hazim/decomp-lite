int
do_fuzz(int fuzz, size_t *fuzz_size, size_t max_fuzz_size, int *fuzz_mode)
{
 static int mode = 0;
 static size_t fuzz_size_prev = 0;

 if (*fuzz_mode) {
  *fuzz_mode = 0;
  mode = 1;
  *fuzz_size = 0;
  return 0;
 }

 switch (mode) {
 case 0:
  mode = 1;
  break;
 case 1:
  mode = 2;
  break;
 case 2:
  mode = 3;
  break;
 case 3:
  mode = 0;
  break;
 }

 switch (mode) {
 case 0:
  fuzz_size_prev = *fuzz_size;
  if (fuzz < 0) {
   *fuzz_size = fuzz_size_prev;
   return 1;
  }
  if (fuzz == 0)
   return 0;
  if (fuzz_size_prev - fuzz_size_prev_prev == 1)
   return 0;
  fuzz_size_prev_prev = fuzz_size_prev;
  *fuzz_size = (fuzz_size_prev + fuzz_size_prev_prev) / 2;
  break;
 case 1:
  if (fuzz < 0) {
   *fuzz_size = fuzz_size_prev;
   return 1;
  }
  if (fuzz == 0)
   return 0;
  if (fuzz_size_prev - fuzz_size_prev_prev == 1)
   return 0;
  fuzz_size_prev_prev = fuzz_size_prev;
  *fuzz_size = (fuzz_size_prev + fuzz_size_prev_prev) / 2;
  break;
 case 2:
  if (fuzz < 0) {
   *fuzz_size = fuzz_size_prev;
   return 1;
  }
  if (fuzz == 0)
   return 0;
  if (fuzz_size_prev - fuzz_size_prev_prev == 1)
   return 0;
  fuzz_size_prev_prev = fuzz_size_prev;
  *fuzz_size = (fuzz_size_prev + fuzz_size_prev_prev) / 2;
  break;
 case 3:
  if (fuzz < 0) {
   *fuzz_size = fuzz_size_prev;
   return 1;
  }
  if (fuzz == 0)
   return 0;
  if (fuzz_size_prev - fuzz_size_prev_prev == 1)
   return 0;
  fuzz_size_prev_prev = fuzz_size_prev;
  *fuzz_size = (fuzz_size_prev + fuzz_size_prev_prev) / 2;
  break;
 }

 if (*fuzz_size > max_fuzz_size)
  *fuzz_size = max_fuzz_size;
 if (*fuzz_size < fuzz_size_prev + 1)
  *fuzz_size = fuzz_size_prev + 1;

 return 0;
}
