void replace_char(char *str, int length, char before_char, char after_char){
 int i;
 for(i = 0; i < length; i++){
  if(str[i] == before_char) str[i] = after_char;
 }
}
