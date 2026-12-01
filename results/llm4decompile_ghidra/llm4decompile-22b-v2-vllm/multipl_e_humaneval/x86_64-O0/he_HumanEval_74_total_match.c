struct name_count
get_longest(struct name_count *names, size_t size,
     struct name_count *surnames, size_t surname_size)
{
 size_t i;
 size_t name_length = 0;
 size_t surname_length = 0;
 struct name_count result;

 for (i = 0; i < size; i++) {
  if (names[i].name)
   name_length += strlen(names[i].name);
 }

 for (i = 0; i < surname_size; i++) {
  if (surnames[i].name)
   surname_length += strlen(surnames[i].name);
 }

 if (name_length > surname_length) {
  result.name = names;
  result.size = size;
 } else {
  result.name = surnames;
  result.size = surname_size;
 }

 return result;
}
