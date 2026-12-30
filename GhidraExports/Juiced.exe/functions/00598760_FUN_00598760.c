// FUN_00598760 at 00598760

void __fastcall FUN_00598760(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_006fc630;
  FUN_00598a30();
  iVar2 = (int)(param_1[0x1a] - param_1[0x19]) >> 0x1f;
  uVar3 = 0;
  if ((int)(param_1[0x1a] - param_1[0x19]) / 0x50 + iVar2 != iVar2) {
    iVar2 = 0;
    do {
      if (*(int *)(iVar2 + param_1[0x19]) != -1) {
        piVar1 = (int *)(DAT_0079d29c + *(int *)(iVar2 + param_1[0x19]) * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x50;
    } while (uVar3 < (uint)((int)(param_1[0x1a] - param_1[0x19]) / 0x50));
  }
  if (param_1[0x35] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x2d] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x29] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x27] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x1d] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x19] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

