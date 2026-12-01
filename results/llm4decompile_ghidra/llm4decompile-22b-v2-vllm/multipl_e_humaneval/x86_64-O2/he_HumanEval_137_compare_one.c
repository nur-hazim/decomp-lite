struct st_rekord_tabela_t fun_porownaj_rekordy(struct st_rekord_tabela_t rekord1, struct st_rekord_tabela_t rekord2)
{
  double wartosc1=0, wartosc2=0;
  size_t i=0, dlugosc=0;
  char *tmp=NULL;

  if(rekord1.typ==2)
    wartosc1=rekord1.dane.liczba;
  else if(rekord1.typ==3)
    wartosc1=rekord1.dane.zmienna;
  else if(rekord1.typ==4 && rekord1.dane.napis!=NULL)
  {
    dlugosc=strlen(rekord1.dane.napis)+1;
    if((tmp=(char*)malloc(dlugosc))==NULL)
      wartosc1=0;
    else
    {
      tmp=__memcpy_chk (tmp, rekord1.dane.napis, dlugosc, dlugosc);
      for(i=0; i<dlugosc-1; i++)
        if(tmp[i]==',')
          tmp[i]='.';
      wartosc1=strtod(tmp, NULL);
      free(tmp);
    }
  }

  if(rekord2.typ==2)
    wartosc2=rekord2.dane.liczba;
  else if(rekord2.typ==3)
    wartosc2=rekord2.dane.zmienna;
  else if(rekord2.typ==4 && rekord2.dane.napis!=NULL)
  {
    dlugosc=strlen(rekord2.dane.napis)+1;
    if((tmp=(char*)malloc(dlugosc))==NULL)
      wartosc2=0;
    else
    {
      tmp=__memcpy_chk (tmp, rekord2.dane.napis, dlugosc, dlugosc);
      for(i=0; i<dlugosc-1; i++)
        if(tmp[i]==',')
          tmp[i]='.';
      wartosc2=strtod(tmp, NULL);
      free(tmp);
    }
  }

  if(wartosc1>wartosc2)
    return rekord1;
  else
    return rekord2;
}
