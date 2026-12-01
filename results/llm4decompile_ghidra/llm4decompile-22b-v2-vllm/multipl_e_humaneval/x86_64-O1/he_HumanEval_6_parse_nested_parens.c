struct Result
get_depths(char *s)
{
 struct Result result = { 0, NULL };
 int in_word = 0;
 int depth = 0;
 int max_depth = 0;
 size_t count = 0;
 size_t size = 0;

 if (s == NULL) {
  return result;
 }

 for (size_t i = 0; s[i] != '\0'; i++) {
  if (s[i] == ' ') {
   in_word = 0;
  } else if (!in_word) {
   in_word = 1;
   count++;
  }
 }

 if (count == 0) {
  return result;
 }

 result.depths = malloc(count * sizeof(size_t));
 if (result.depths == NULL) {
  return result;
 }

 result.count = count;

 for (size_t i = 0; s[i] != '\0'; i++) {
  if (s[i] == ' ') {
   if (in_word) {
    in_word = 0;
    result.depths[size++] = depth;
   }
  } else {
   if (!in_word) {
    in_word = 1;
    depth = 0;
   }

   if (s[i] == '(') {
    depth++;
    if (depth > max_depth) {
     max_depth = depth;
    }
   } else if (s[i] == ')') {
    depth--;
   }
  }
 }

 if (in_word) {
  result.depths[size++] = depth;
 }

 return result;
}
