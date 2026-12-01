void FUN_00101100(int param1, int param2, int param3, int *param4, int *param5,
                  int *param6) {
  int max, min, diff, angle;
  max = (param1 > param2) ? param1 : param2;
  max = (max > param3) ? max : param3;
  min = (param1 < param2) ? param1 : param2;
  min = (min < param3) ? min : param3;
  diff = max - min;
  if (diff == 0) {
    *param6 = 0;
    *param4 = 0;
    *param5 = 0;
    return;
  }
  if (max == min) {
    *param4 = 0;
  } else {
    if (param2 >= param3) {
      if (param1 == max) {
        angle = (param2 - param3) * 600 / diff;
      } else {
        if (param2 >= param1) {
          angle = (param3 - param1) * 600 / (param2 - min);
        } else {
          angle = (param1 - param2) * 600 / diff;
        }
      }
    } else {
      if (param1 == max) {
        angle = (param2 - param3) * 60 / diff + 1800;
      } else {
        if (param2 >= param1) {
          angle = (param3 - param1) * 60 / (param2 - min) + 600;
        } else {
          angle = (param1 - param2) * 60 / diff + 1200;
        }
      }
    }
    angle *= 2;
    while (angle < 0) angle += 3600;
    while (angle >= 3600) angle -= 3600;
    *param4 = angle;
  }
  *param5 = diff * 255 / max;
  *param6 = max;
}
