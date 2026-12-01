char* rotateString(long num, long rotate) {
 char temp[20];
 int i = 0;
 int j = 0;
 int k = 0;
 int length = 0;
 char *string_num;
 char *rotated_string_num;
 char t = 0;

 if (num == 0) {
  temp[0] = '0';
  i = 1;
 }

 while (num < 0) {
  num = -num;
 }

 while (num > 0) {
  temp[i] = (num % 10) + '0';
  i++;
  num = num / 10;
 }

 length = i;

 for (j = 0; j < length/2; j++) {
  t = temp[j];
  temp[j] = temp[length - j - 1];
  temp[length - j - 1] = t;
 }

 string_num = (char *)malloc((length + 1) * sizeof(char));

 for (j = 0; j < length; j++) {
  string_num[j] = temp[j];
 }

 string_num[length] = '\0';

 rotated_string_num = (char *)malloc((length + 1) * sizeof(char));

 if (rotate >= length) {
  rotate = rotate % length;

  for (j = 0; j < rotate; j++) {
   rotated_string_num[j] = string_num[length - rotate + j];
  }

  for (j = 0; j < length - rotate; j++) {
   rotated_string_num[rotate + j] = string_num[j];
  }
 }
 else {
  for (j = 0; j < length; j++) {
   rotated_string_num[j] = string_num[length - j - 1];
  }
 }

 rotated_string_num[length] = '\0';

 free(string_num);

 return rotated_string_num;
}
