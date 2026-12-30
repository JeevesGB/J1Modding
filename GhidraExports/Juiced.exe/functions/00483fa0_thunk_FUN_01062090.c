// thunk_FUN_01062090 at 00483fa0

uint thunk_FUN_01062090(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 6 != 0) {
    iVar2 = 0;
    do {
      iVar1 = FUN_005cbe06(*(int *)(unaff_ESI + 0x10) + iVar2,param_1);
      if (iVar1 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x40;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10) >> 6));
  }
  return 0xffffffff;
}

