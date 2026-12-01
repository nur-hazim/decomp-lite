#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

void rmRGBtoHSV(float param_1, float param_2, float param_3, float *param_4, float *param_5, float *param_6)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_60;
  double local_58;
  
  // Constants derived from typical RGBtoHSV implementations
  // DAT_00102000: 2.0/3.0 or similar offset
  // DAT_00102008: 4.0/3.0 or similar offset
  // DAT_00102010: 60.0 or 1.0 depending on scale
  // DAT_00102018: 360.0 or 1.0 depending on scale
  // Based on the logic, these are likely:
  const double C_TWO_THIRDS = 2.0 / 3.0;
  const double C_FOUR_THIRDS = 4.0 / 3.0;
  const double C_ONE = 1.0;
  const double C_TWO_PI = 2.0 * 3.14159265358979323846; // Or 1.0 if normalized

  dVar2 = (double)param_1;
  dVar3 = (double)param_2;
  dVar4 = (double)param_3;
  
  // Find Max
  dVar5 = dVar3;
  if (dVar3 < dVar2) {
    dVar5 = dVar2;
  }
  dVar1 = dVar4;
  if (dVar4 < dVar5) {
    dVar1 = dVar5;
  }
  
  // Find Min
  dVar5 = dVar3;
  if (dVar2 < dVar3) {
    dVar5 = dVar2;
  }
  dVar7 = dVar4;
  if (dVar5 < dVar4) {
    dVar7 = dVar5;
  }
  
  // Value (V) is dVar1
  // Saturation (S)
  if (dVar1 == 0.0) {
    local_60 = 0.0;
  }
  else {
    local_60 = (dVar1 - dVar7) / dVar1;
  }
  
  // Hue (H)
  if (local_60 == 0.0) {
    local_58 = 0.0;
  }
  else {
    dVar5 = (dVar1 - dVar2) / (dVar1 - dVar7);
    dVar6 = (dVar1 - dVar3) / (dVar1 - dVar7);
    dVar7 = (dVar1 - dVar4) / (dVar1 - dVar7);
    
    if (dVar2 == dVar1) {
      local_58 = dVar7 - dVar6;
    }
    else if (dVar3 == dVar1) {
      local_58 = (C_TWO_THIRDS + dVar5) - dVar7;
    }
    else if (dVar4 == dVar1) {
      local_58 = (C_FOUR_THIRDS + dVar6) - dVar5;
    }
    
    local_58 = C_ONE * local_58;
    if (local_58 < 0.0) {
      local_58 = 1.0 + local_58;
    }
  }
  
  *param_4 = (float)(local_58 / 1.0);
  *param_5 = (float)local_60;
  *param_6 = (float)dVar1;
}
