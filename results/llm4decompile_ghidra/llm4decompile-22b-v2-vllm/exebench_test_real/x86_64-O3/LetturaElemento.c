int FUN_00101160(float *array, int32_t dimX, int32_t dimY)
{
 int32_t dimY_times_dimX = (int32_t) (dimY * array[1]);
 int32_t offset = dimY_times_dimX + dimX;
 return array[offset];
}
