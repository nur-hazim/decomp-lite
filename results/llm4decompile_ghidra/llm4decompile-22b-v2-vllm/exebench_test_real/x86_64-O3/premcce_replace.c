int FUN_00101160(char *pw_encrypt, char *pw_plaintext)
{
 int i;

 for (i = 0; i < 14; i++)
  if (pw_plaintext[i] != '*')
   pw_encrypt[i] = pw_plaintext[i];

 return 0;
}
