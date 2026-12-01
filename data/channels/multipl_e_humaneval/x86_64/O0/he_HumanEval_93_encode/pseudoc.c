
void * FUN_00101139(char *param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  void *pvVar4;
  size_t sVar5;
  ulong local_20;
  
  if (param_1 == (char *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    sVar5 = strlen(param_1);
    pvVar4 = malloc(sVar5 + 1);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      for (local_20 = 0; local_20 < sVar5; local_20 = local_20 + 1) {
        cVar3 = param_1[local_20];
        if (((cVar3 < 'a') || ('z' < cVar3)) && ((cVar3 < 'A' || ('Z' < cVar3)))) {
          *(char *)((long)pvVar4 + local_20) = cVar3;
        }
        else {
          bVar1 = false;
          cVar2 = cVar3;
          if (('@' < cVar3) && (cVar3 < '[')) {
            cVar2 = cVar3 + ' ';
          }
          if ((((cVar2 == 'a') || (cVar2 == 'e')) || (cVar2 == 'i')) ||
             ((cVar2 == 'o' || (cVar2 == 'u')))) {
            bVar1 = true;
          }
          if ((cVar3 < 'a') || ('z' < cVar3)) {
            cVar3 = cVar3 + ' ';
          }
          else {
            cVar3 = cVar3 + -0x20;
          }
          if (bVar1) {
            *(char *)(local_20 + (long)pvVar4) = cVar3 + '\x02';
          }
          else {
            *(char *)((long)pvVar4 + local_20) = cVar3;
          }
        }
      }
      *(undefined1 *)(sVar5 + (long)pvVar4) = 0;
    }
  }
  return pvVar4;
}

