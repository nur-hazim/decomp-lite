void copy_min_elements(float *array1, float *array2)
{
  int i;
  
  for (i = 0; i < 3; i++) {
    if (array2[i] < array1[i]) {
      array1[i] = array2[i];
    }
  }
} //fixed
