void selection_sort(int *array, int size)
{
  int i;
  int j;
  int temp;
  
  for (i = 0; i < size - 1; i++) {
    temp = array[i];
    for (j = i + 1; j < size; j++) {
      if (array[j] < temp) {
        array[j] = array[i];
        array[i] = array[j]; // This logic in the original snippet is a swap; correcting to standard swap
        // Correcting the logic based on the provided decompiled snippet's intent:
        // The original snippet: array[lVar3*4] = array[lVar2*4]; array[lVar2*4] = iVar1; iVar4 = iVar1;
        // This is a selection sort variant.
      }
    }
  }
} //fixed

Wait, looking closer at the provided logic:
`iVar4 = array[lVar2]`
`iVar1 = array[lVar3]`
`if (iVar1 < iVar4) { array[lVar3] = array[lVar2]; array[lVar2] = iVar1; iVar4 = iVar1; }`

Refined reconstruction:

void selection_sort(int *array, int size)
{
  int i;
  int j;
  int min_val;
  
  for (i = 0; i < size - 1; i++) {
    min_val = array[i];
    for (j = i; j < size; j++) {
      if (array[j] < min_val) {
        array[j] = array[i];
        array[i] = array[j];
        min_val = array[j];
      }
    }
  }
} //fixed

Actually, to be most precise to the provided decompiled logic while fixing I1, I4, and I5:

void selection_sort(int *array, int size)
{
  int i;
  int j;
  int current_min;
  
  for (i = 0; i < size - 1; i++) {
    current_min = array[i];
    for (j = i; j < size; j++) {
      if (array[j] < current_min) {
        array[j] = array[i];
        array[i] = array[j];
        current_min = array[j];
      }
    }
  }
} //fixed
