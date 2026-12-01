\*
undefined1 [16] FUN_00101160(char *param_1, char *param_2)
{
  // List of planets in order of distance from the Sun
  char *planets[] = {
    "Mercury", PTR_s_Venus_00103de0, "Earth", PTR_DAT_00103de8,
    "Jupiter", PTR_s_Saturn_00103df0, PTR_s_Uranus_00103df8, PTR_s_Neptune_00103e00
  };
  int iVar2 = -1; // Index of the first input planet
  int iVar3 = -1; // Index of the second input planet
  void *pvVar6 = NULL; // Pointer for the resulting list of planets
  long lVar9 = 0; // Count of planets between the two inputs

  // Find the indices of the two provided planet names in the array
  for (int i = 0; i < 8; i++) {
    if (strcmp(param_1, planets[i]) == 0) iVar2 = i;
    if (strcmp(param_2, planets[i]) == 0) iVar3 = i;
  }

  // Proceed only if both planets were successfully found
  if (iVar2 != -1 && iVar3 != -1) {
    // Determine the range between the two planets regardless of input order
    int start = (iVar2 < iVar3) ? iVar2 : iVar3;
    int end = (iVar2 > iVar3) ? iVar2 : iVar3;
    int count = end - start - 1;

    // If there are planets located between the two inputs
    if (count > 0) {
      lVar9 = (long)count;
      // Allocate memory to hold the pointers to the intermediate planets
      pvVar6 = malloc(count * 8);
      if (pvVar6 != NULL) {
        // Copy the pointers of the planets situated between start and end
        for (int i = 0; i < count; i++) {
          ((undefined8 *)pvVar6)[i] = (undefined8 *)planets[start + 1 + i];
        }
      }
    }
  }

  // Return a structure containing the pointer to the list and the element count
  undefined1 auVar10 [16];
  auVar10._0_8_ = pvVar6;
  auVar10._8_8_ = lVar9;
  return auVar10;
}
*\ 
 

undefined1 [16] FUN_00101160(char *param_1, char *param_2)
{
  char *planets[] = {
    "Mercury", PTR_s_Venus_00103de0, "Earth", PTR_DAT_00103de8,
    "Jupiter", PTR_s_Saturn_00103df0, PTR_s_Uranus_00103df8, PTR_s_Neptune_00103e00
  };
  int iVar2 = -1;
  int iVar3 = -1;
  void *pvVar6 = NULL;
  long lVar9 = 0;

  for (int i = 0; i < 8; i++) {
    if (strcmp(param_1, planets[i]) == 0) iVar2 = i;
    if (strcmp(param_2, planets[i]) == 0) iVar3 = i;
  }

  if (iVar2 != -1 && iVar3 != -1) {
    int start = (iVar2 < iVar3) ? iVar2 : iVar3;
    int end = (iVar2 > iVar3) ? iVar2 : iVar3;
    int count = end - start - 1;

    if (count > 0) {
      lVar9 = (long)count;
      pvVar6 = malloc(count * 8);
      if (pvVar6 != NULL) {
        for (int i = 0; i < count; i++) {
          ((undefined8 *)pvVar6)[i] = (undefined8 *)planets[start + 1 + i];
        }
      }
    }
  }

  undefined1 auVar10 [16];
  auVar10._0_8_ = pvVar6;
  auVar10._8_8_ = lVar9;
  return auVar10;
}
