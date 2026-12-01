void update_status(int *values, int *status_flags)
{
  int val1;
  int val2;
  int val3;
  int val4;
  
  val1 = values[0];
  val2 = values[1];
  val3 = values[2];
  val4 = values[3];

  if (val1 < val2) {
    status_flags[0] = 0; //fixed
    status_flags[1] = 1; //fixed
    if (val3 <= val2) {
      if (val2 == val3) {
        status_flags[2] = 1; //fixed
      }
      if (val4 <= val2) {
        if (val4 == val2) {
          status_flags[3] = 1; //fixed
        }
        return;
      }
    }
  }
  else {
    if (val1 == val2) {
      status_flags[1] = 1; //fixed
    }
    if (val3 <= val1) {
      if (val1 == val3) {
        status_flags[2] = 1; //fixed
      }
      if (val4 <= val1) {
        if (val4 == val1) {
          status_flags[3] = 1; //fixed
        }
        return;
      }
    }
  }

  status_flags[0] = 0; //fixed
  if (val1 < val2) {
    status_flags[2] = 1; //fixed
    if (val4 <= val3) {
      if (val4 == val3) {
        status_flags[3] = 1; //fixed
      }
      return;
    }
  } else {
    status_flags[3] = 1; //fixed
  }
} //fixed
