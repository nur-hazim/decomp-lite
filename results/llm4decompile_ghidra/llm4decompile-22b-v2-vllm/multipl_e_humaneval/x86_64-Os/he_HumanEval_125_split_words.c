var_t FUN_00101139(char *str)
{
 var_t var;
 var.type = 0;
 var.data = NULL;
 var.size = 0;

 if (str == NULL)
 {
  var.type = 4;
  var.data = NULL;
  var.size = 0;
  return var;
 }

 int i;
 int count = 0;
 for (i = 0; str[i] != '\0'; i++)
 {
  if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\r')
  {
   break;
  }
 }

 if (str[i] == '\0')
 {
  for (i = 0; str[i] != '\0'; i++)
  {
   if (str[i] >= 'a' && str[i] <= 'z')
   {
    if ((str[i] - 'a') % 2 == 0)
    {
     count++;
    }
   }
  }

  var.type = 2;
  var.data = NULL;
  var.size = count;
  return var;
 }

 for (i = 0; str[i] != '\0'; i++)
 {
  if (str[i] == ',')
  {
   count++;
  }
 }

 var_t *data = malloc(sizeof(var_t) * count);

 int j = 0;
 int k = 0;
 for (i = 0; str[i] != '\0'; i++)
 {
  if (str[i] == ',' || str[i] == '\0')
  {
   int size = i - j;
   data[k].type = 4;
   data[k].data = malloc(size + 1);
   data[k].data = __memcpy_chk(data[k].data, str + j, size, size + 1);
   data[k].data[size] = '\0';
   data[k].size = size;
   k++;
   j = i + 1;
  }

  if (str[i] == '\0')
  {
   break;
  }
 }

 var.type = 5;
 var.data = data;
 var.size = count;
 return var;
}
