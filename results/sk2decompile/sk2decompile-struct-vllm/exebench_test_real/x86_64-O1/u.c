void FUN_001010f9(double dArg1, double dArg2, double dArg3, int *piArg4) {
  double dLoc0;
  if (dArg2 > dArg1) {
    dLoc0 = 0.0;
    if (dArg1 >= 0.0) {
      while (dLoc0 <= dArg1) {
        dLoc0 += dArg3;
      }
    } else {
      while (dLoc0 >= dArg1 + dArg3) {
        dLoc0 -= dArg3;
      }
      if (dLoc0 == dArg1) {
        dLoc0 += dArg3;
      }
    }
    if (dLoc0 < dArg2) {
      while (dLoc0 < dArg2) {
        dLoc0 += dArg3;
        (*piArg4)++;
      }
    }
  } else if (dArg2 < dArg1) {
    dLoc0 = 0.0;
    if (dArg1 > 0.0) {
      while (dLoc0 <= dArg1 - dArg3) {
        dLoc0 += dArg3;
      }
      if (dLoc0 == dArg1) {
        dLoc0 -= dArg3;
      }
    } else {
      while (dLoc0 >= dArg1) {
        dLoc0 -= dArg3;
      }
    }
    if (dLoc0 > dArg2) {
      while (dLoc0 > dArg2) {
        dLoc0 -= dArg3;
        (*piArg4)++;
      }
    }
  }
}
