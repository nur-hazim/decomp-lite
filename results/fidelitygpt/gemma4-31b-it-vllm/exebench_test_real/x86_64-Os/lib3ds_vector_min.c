void copy_min_elements(float *arr1, float *arr2)
{
  int i;
  
  for (i = 0; i < 3; i++) {
    if (arr2[i] < arr1[i]) {
      arr1[i] = arr2[i];
    }
  }
} //fixed
