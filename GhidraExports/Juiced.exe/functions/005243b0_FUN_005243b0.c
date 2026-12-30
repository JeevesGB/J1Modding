// FUN_005243b0 at 005243b0

void __fastcall FUN_005243b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined ***)(param_1 + -0x48) = &PTR_DAT_006f75cc;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_LAB_006f75c8;
  FUN_00524370();
  iVar3 = *(int *)(param_1 + -0x1c);
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(param_1 + -0x1c) = 0;
  }
  if (*(int *)(param_1 + -0xc) != 0) {
    FUN_00524f70(*(undefined4 *)(*(int *)(param_1 + -0x10) + 4));
    *(int *)(*(int *)(param_1 + -0x10) + 8) = *(int *)(param_1 + -0x10);
    *(undefined4 *)(*(int *)(param_1 + -0x10) + 4) = 0;
    *(int *)(*(int *)(param_1 + -0x10) + 0xc) = *(int *)(param_1 + -0x10);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0059ade0();
  }
  *(undefined ***)(param_1 + -0x48) = &PTR_LAB_006f7600;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x44) + 4) + -0x44 + param_1) = &PTR_DAT_006f75fc;
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + -0x40));
  if (*(int *)(param_1 + -0x40) != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

