struct Pair {
  double first;
  double second;
};

struct Pair find_closest_pair(double *array, ulong length) {
  double min_diff;
  double best_first;
  double best_second;
  struct Pair result;
  ulong i;
  ulong j;

  best_first = 0.0;
  best_second = 0.0;
  min_diff = DAT_00102000; //fixed I2

  for (i = 0; i < length; i++) { //fixed I3
    for (j = i + 1; j < length; j++) { //fixed I3
      double val_i = array[i]; //fixed I1
      double val_j = array[j]; //fixed I1
      double diff = (double)((ulong)(val_i - val_j) & DAT_00102010); //fixed I2

      if (diff < min_diff) {
        min_diff = diff;
        if (val_i < val_j) {
          best_first = val_i;
          best_second = val_j;
        } else {
          best_first = val_j;
          best_second = val_i;
        }
      }
    }
  }
  result.first = best_first; //fixed I1
  result.second = best_second; //fixed I1
  return result; //fixed I5
} //fixed
