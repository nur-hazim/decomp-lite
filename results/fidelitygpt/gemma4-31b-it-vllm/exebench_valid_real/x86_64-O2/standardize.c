void copy_and_initialize_buffers(int count, long dest_buf1, long dest_buf2, long dest_buf3, long src_buf1, long src_buf2, long src_buf3)
{
  int i;
  long val;

  for (i = 0; i < 3; i++) {
    if (i < count) {
      dest_buf1[i] = src_buf1[i];
      dest_buf2[i] = src_buf2[i];
      val = src_buf3[i];
    }
    else {
      dest_buf1[i] = 0;
      val = 1;
      dest_buf2[i] = 1;
    }
    dest_buf3[i] = val;
  }
} //fixed
