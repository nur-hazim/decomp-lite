void toPolar(char *str){
    char *orig="CENITcenitPOLARpolar";
    char *polar="POLARpolarCENITcenit";
    int i=0;
    int j=0;
    char *ptr=str;
    char *ptr2=str;
    while(*ptr2!='\0'){
        while(*orig!='\0'){
            if(*ptr2==*orig){
                *ptr=*polar;
                break;
            }
            orig++;
            polar++;
        }
        ptr2++;
        ptr++;
        orig="CENITcenitPOLARpolar";
        polar="POLARpolarCENITcenit";
    }
}
