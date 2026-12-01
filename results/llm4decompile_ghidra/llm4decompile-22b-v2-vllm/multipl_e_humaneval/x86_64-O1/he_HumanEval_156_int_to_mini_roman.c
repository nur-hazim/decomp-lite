char *convert(long int number)
{
 int i,j,k;
 char *roman="IVXLCDM";
 char *roman_numeral[13]={"","I","II","III","IV","V","VI","VII","VIII","IX","X","XI","XII"};
 char *roman_string;
 int decimal[7]={1,5,10,50,100,500,1000};
 char final_roman[20];
 int index=0;

 for(i=12;i>=0;i--){
  while(number>=decimal[i]){
   for(j=0;roman_numeral[i][j]!='\0';j++){
    final_roman[index]=roman_numeral[i][j];
    index++;
   }
   number=number-decimal[i];
  }
 }
 final_roman[index]='\0';

 roman_string=(char *)malloc(sizeof(char)*(index+1));
 if(roman_string==NULL)
  return NULL;
 __memcpy_chk (roman_string, final_roman, sizeof(char)*(index+1), sizeof(char)*(index+1));
 return roman_string;
}
