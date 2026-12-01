void _set_int_array(int value, unsigned int *array, int dim1, int dim2) {
  int ndim;
  float *farray;
  farray = (float *)array;
  ndim = (int)farray[1];
  *(int *)(array + ndim * dim1 + dim2) = value;
}
