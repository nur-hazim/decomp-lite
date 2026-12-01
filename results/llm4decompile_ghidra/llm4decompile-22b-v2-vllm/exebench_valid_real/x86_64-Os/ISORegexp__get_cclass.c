int
FUN_001010f9(char *arg, int index, int *length, int *from, int *to, int *special)
{
    int i;

    if (arg[index] == '^') {
 *special = 1;
 index++;
    } else
 *special = 0;

    if (arg[index] == '%') {
 index++;
 *length = 2;
 switch (arg[index]) {
 case 't':
     return 9;
 case 'i':
     return 5;
 case 'p':
     return 6;
 case 'P':
     return 7;
 case 'd':
     return 2;
 case 'c':
     return 1;
 case 'C':
     return 4;
 default:
     *from = index;
     *to = index;
     return 8;
 }
    } else if (arg[index] == '[') {
 *from = index + 2;
 for (i = index; arg[i] != 0 && arg[i] != ']'; i++)
     ;
 *to = i - 1;
 *length = i - *from + 1;
 return 8;
    } else if (arg[index] == ' ') {
 *length = 1;
 return 3;
    } else {
 *length = 1;
 *from = index;
 *to = index;
 return 8;
    }
}
