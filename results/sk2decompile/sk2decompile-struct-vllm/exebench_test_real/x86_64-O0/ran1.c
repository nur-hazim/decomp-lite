void FUN_0010116e(long *seed, int reset) {
  static int rand_buffer;
  static int rand_buffer_array[40];
  int i;
  if (reset) rand_buffer = 0;
  if (*seed < 1 || rand_buffer == 0) {
    if (*seed < 0)
      *seed = -*seed;
    else
      *seed = 1;
    for (i = 40 - 1; i >= 0; i--) {
      *seed = (16807 * *seed) % 2147483647;
      if (*seed < 0) *seed += 2147483647;
      if (i < 40 - 32) rand_buffer_array[i] = *seed;
    }
    rand_buffer = rand_buffer_array[0];
  }
  *seed = (16807 * *seed) % 2147483647;
  if (*seed < 0) *seed += 2147483647;
  if (rand_buffer < 0) rand_buffer += 127773;
  i = rand_buffer >> 26;
  rand_buffer = rand_buffer_array[i];
  rand_buffer_array[i] = *seed;
}
