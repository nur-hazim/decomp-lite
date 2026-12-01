void update_status(int count, long *status_a, long *status_b, long *status_c,
                 long *src_a, long *src_b, long *src_c)
{
  if (count < 1) {
    status_a[0] = 0;
    status_b[0] = 1;
    status_c[0] = 1;
  }
  else {
    status_a[0] = src_a[0];
    status_b[0] = src_b[0];
    status_c[0] = src_c[0];
    if (count == 1) {
      status_a[1] = 0;
      status_b[1] = 1;
      status_c[1] = 1;
    }
    else {
      status_a[1] = src_a[1];
      status_b[1] = src_b[1];
      status_c[1] = src_c[1];
    }

    if (count == 2) {
      status_a[2] = 0;
      status_b[2] = 1;
      status_c[2] = 1;
    }
    else if (count > 2) {
      status_a[2] = src_a[2];
      status_b[2] = src_b[2];
      status_c[2] = src_c[2];
    }
  }
} //fixed
