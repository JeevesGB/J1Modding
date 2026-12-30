// FUN_005334f0 at 005334f0

void __fastcall FUN_005334f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)param_1[0x1a];
  *param_1 = &PTR_FUN_006f8908;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    param_1[0x1a] = 0;
  }
  piVar5 = param_1 + 2;
  iVar4 = 0x14;
  do {
    if (*piVar5 != 0) {
      FUN_0059ade0();
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = param_1[0x1b];
  if (iVar4 != 0) {
    iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar5 = (int *)(iVar3 + 8 + iVar4);
    *piVar5 = *piVar5 + -1;
    puVar1 = (undefined4 *)(iVar3 + 4 + iVar4);
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        FUN_0059ade0();
        *param_1 = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar1)(1);
    }
  }
  FUN_0059ade0();
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

