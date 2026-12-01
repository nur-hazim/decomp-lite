void _calc_time_distance_speed(int t1, int t2, int t3, int *time, int *distance,
                               int *speed) {
  int max, min, delta, t;
  max = (t1 > t2) ? t1 : t2;
  max = (max > t3) ? max : t3;
  min = (t1 < t2) ? t1 : t2;
  min = (min < t3) ? min : t3;
  delta = max - min;
  if (delta == 0) {
    *speed = 0;
    *time = 0;
    *distance = 0;
    return;
  }
  if (t2 == min) {
    *time = 0;
  } else if (t2 >= t3) {
    if (t1 == max) {
      t = (t2 - t3) * 600 / delta;
    } else if (t1 >= t3) {
      t = (t2 - t1) * 60 / (t2 - min) * 5 + 600;
    } else {
      t = (t1 - t2) * 60 / delta * 5 + 1200;
    }
  } else {
    if (t1 == max) {
      t = (t2 - t3) * 60 / delta * 5 + 1800;
    } else if (t1 >= t3) {
      t = (t1 - t2) * 60 / (t1 - min) * 5 + 600;
    } else {
      t = (t1 - t2) * 60 / delta * 5 + 1200;
    }
  }
  t *= 2;
  if (t < 0) {
    t = -t;
    t = (t / 3600 + 1) * 3600;
    t -= 3600;
  }
  *time = t;
  t -= 3600;
  if (t < 0) {
    t = -t;
    t = (t / 3600 + 1) * 3600;
    t -= 3600;
  }
  *time = t;
  *distance = delta * 255 / max;
  *speed = max;
}
