int FUN_0010112e(float *array, int32_t dim, int32_t i)
{
 int32_t index = (int32_t)array[0];
 int32_t nelements = (int32_t)array[1];
 return (int32_t)array[i+nelements*dim];
}
