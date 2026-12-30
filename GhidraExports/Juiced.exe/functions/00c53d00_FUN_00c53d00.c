// FUN_00c53d00 at 00c53d00

undefined4 FUN_00c53d00(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = DAT_0104d586;
  if (DAT_00f17e44 != 0) {
    if (DAT_00f18f70 != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 4 + DAT_00f18f70);
        if (iVar1 == 0) break;
        (*pcVar2)(iVar1);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (iVar4 < DAT_00f18f14);
    }
    DAT_00f17e44 = 0;
    DAT_00f18f14 = 0;
  }
  return 0;
}

