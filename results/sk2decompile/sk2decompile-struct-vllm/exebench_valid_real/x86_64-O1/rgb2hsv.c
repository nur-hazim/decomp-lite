void _calc_angle_and_brightness(int x, int y, int z, int *angle, int *bright,
                                int *max) {
  int max_xyz, min_xyz, diff;
  max_xyz = (x > y) ? x : y;
  max_xyz = (max_xyz > z) ? max_xyz : z;
  min_xyz = (x < y) ? x : y;
  min_xyz = (min_xyz < z) ? min_xyz : z;
  if (max_xyz == min_xyz) {
    *angle = 0;
  } else {
    if (x == max_xyz && y == min_xyz) {
      *angle = (y - z) * 600 / (max_xyz - min_xyz);
    } else if (y == max_xyz && z == min_xyz) {
      *angle = (x - y) * 600 / (max_xyz - min_xyz) + 600;
    } else if (z == max_xyz && x == min_xyz) {
      *angle = (y - z) * 600 / (max_xyz - min_xyz) + 1200;
    } else if (x < max_xyz) {
      *angle = (x - y) * 60 / (max_xyz - min_xyz) * 5 + 1200;
    } else {
      *angle = (z - x) * 60 / (max_xyz - min_xyz) * 5 + 600;
    }
    *angle *= 2;
    while (*angle < 0) {
      *angle += 3600;
    }
    while (*angle >= 3600) {
      *angle -= 3600;
    }
  }
  diff = max_xyz - min_xyz;
  *bright = diff * 255 / max_xyz;
  *max = max_xyz;
}
