void FUN_0010112e(long *a0, int a1) {
  int i;
  int i_1;
  long v0;
  if (a1 == 0) {
    if (*a0 <= 0) {
      v0 = -*a0;
    } else {
      v0 = 1;
    }
  } else {
    v0 = 1;
  }
  for (i = 39; i >= 0; i--) {
    v0 = (16807L * v0) % 2147483647L;
    if (i >= 32) {
      i_1 = i - 32;
      glb_seed_array[i_1] = v0;
    }
  }
  *a0 = v0;
  if (glb_seed_array_index == 0) {
    v0 = (*a0 * 16807L) % 2147483647L;
    if (v0 < 0) {
      v0 += 2147483647L;
    }
    *a0 = v0;
    i_1 = glb_seed_array_index / 32;
    v0 = glb_seed_array[i_1];
    glb_seed_array_index = v0;
    i_1 = i_1 + 32;
    glb_seed_array[i_1] = *a0;
    if (v0 * glb_seed_array_size > glb_seed_array_max) {
      return;
    }
  }
  return;
}
