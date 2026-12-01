struct pair_t sub_1120(struct pair_t *array, size_t size)
{
 size_t i;
 struct pair_t result = { 0, 0 };
 bool found = false;

 for (i = 0; i < size; i++) {
  if (array[i].x % 2 == 0) {
   if (!found || array[i].x > result.x) {
    result = array[i];
    found = true;
   }
  }
 }

 if (!found)
  return result;

 struct pair_t *ptr = malloc(sizeof(struct pair_t));

 if (ptr != NULL) {
  *ptr = result;
  return *ptr;
 }

 return result;
}
