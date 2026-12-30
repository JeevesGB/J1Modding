// FUN_0057f940 at 0057f940

void FUN_0057f940(void)

{
  void *pvVar1;
  int iVar2;
  
  if (DAT_0075c944 != (void *)0x0) {
    FUN_0057f990();
  }
  DAT_0075c944 = (void *)0x0;
  iVar2 = 0;
  do {
    pvVar1 = _malloc(DAT_007a32ec + 0xb);
    if (pvVar1 == (void *)0x0) {
      return;
    }
    iVar2 = iVar2 + 1;
    *(void **)((int)pvVar1 + 4) = DAT_0075c944;
    DAT_0075c944 = pvVar1;
  } while (iVar2 < 200);
  return;
}

