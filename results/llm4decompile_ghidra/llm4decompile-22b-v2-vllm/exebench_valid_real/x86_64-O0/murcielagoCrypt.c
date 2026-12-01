void desencriptar(char *mensaje)
{
    int i = 0;
    int j = 0;
    char *cript = "MURCIELAGOmurcielago";
    char *num = "01234567890123456789";

    while(mensaje[i] != '\0')
    {
        for(j = 0; cript[j] != '\0'; j++)
        {
            if(mensaje[i] == cript[j])
            {
                mensaje[i] = num[j];
                break;
            }
        }
        i++;
    }
}
