struct timespec_vec
timespec_vec_init(const struct timespec *array, size_t size)
{
 struct timespec_vec ts_vec;

 if (size == 0) {
  ts_vec.size = 0;
  ts_vec.array = NULL;
  return ts_vec;
 }

 ts_vec.array = malloc(size * sizeof(struct timespec));
 if (ts_vec.array == NULL) {
  ts_vec.size = 0;
  ts_vec.array = NULL;
  return ts_vec;
 }

 ts_vec.size = size;

 struct timespec max = array[0];
 for (size_t i = 0; i < size; i++) {
  if (array[i].tv_sec > max.tv_sec)
   max = array[i];
  ts_vec.array[i] = max;
 }

 return ts_vec;
}
