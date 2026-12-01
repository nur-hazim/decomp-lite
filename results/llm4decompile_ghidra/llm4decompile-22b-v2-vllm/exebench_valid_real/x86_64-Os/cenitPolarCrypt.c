void
FUN_001010f9(char * FUN_00101104)
{
    int i;
    char * p;
    for(p = FUN_00101104; *p != '\0'; p++)
    {
        for(i = 0; "CENITcenitPOLARpolar"[i] != '\0'; i++)
        {
            if(*p == "CENITcenitPOLARpolar"[i])
            {
                *p = "POLARpolarCENITcenit"[i];
                break;
            }
        }
    }
}
