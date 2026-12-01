void copy_and_initialize_buffers(int count, long dest_a, long dest_b, long dest_c, long src_a, long src_b, long src_c)
{
  for (int i = 0; i < 3; i++) {
    if (i < count) {
      dest_a[i] = src_a[i]; //fixed
      dest_b[i] = src_b[i]; //fixed
      dest_c[i] = src_c[i]; //fixed
    }
    else {
      dest_a[i] = 0; //fixed
      dest_b[i] = 1; //fixed
      dest_c[i] = 1; //fixed
    }
  } //fixed
} //fixed
