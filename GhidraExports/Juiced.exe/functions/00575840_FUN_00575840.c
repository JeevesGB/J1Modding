// FUN_00575840 at 00575840

int __fastcall FUN_00575840(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_1c [28];
  
  iVar4 = *param_1;
  iVar2 = FUN_0057e1a0(local_1c);
  if (iVar2 == 0) {
    pcVar1 = (char *)*param_1;
    _strncpy(pcVar1,"Invalid profile.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    return 2;
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    pcVar1 = (char *)*param_1;
    _strncpy(pcVar1,"Invalid profile.",0x100);
    pcVar1[0xff] = '\0';
    FUN_00579720(pcVar1 + 0x4aa);
    return 2;
  }
  iVar3 = FUN_00574e00(iVar2);
  if (iVar3 == 0) {
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
    if ((*(int *)(iVar4 + 0x100) == 0) && (*(int *)(iVar2 + 0x14) < 1)) {
      _free(*(void **)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar4 = FUN_00576be0();
      if (iVar4 != 0) {
        FUN_0057e120(iVar2);
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

