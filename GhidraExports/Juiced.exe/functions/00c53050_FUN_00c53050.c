// FUN_00c53050 at 00c53050

undefined4 FUN_00c53050(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = DAT_0104d586;
  if (DAT_00f17e40 != 0) {
    if (DAT_00f17e38 != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 4 + DAT_00f17e38);
        if (iVar1 == 0) break;
        (*pcVar2)(iVar1);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (iVar4 < DAT_00f17e3c);
    }
    DAT_00f17e40 = 0;
    DAT_00f17e3c = 0;
  }
  return 0;
}

