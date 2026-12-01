char *FUN_001010f9(uint32_t a,uint32_t b,uint32_t c,uint32_t d)
{
 uint32_t e,f,g,h;
 e=a;
 f=b;
 g=c;
 h=d;
 if(e>g)g=e;
 if(f>h)h=f;
 if(g>h)return"";
 f=h-g;
 if(f<=1)return"1";
 e=2;
 while(1){
  if(e*e-f==0)return"1";
  if(e*e>f)return"";
  if(f%e==0)return"1";
  e++;
 }
}
