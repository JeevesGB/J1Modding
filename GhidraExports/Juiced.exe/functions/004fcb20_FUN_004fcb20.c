// FUN_004fcb20 at 004fcb20

/* WARNING: Removing unreachable block (ram,0x004fcbe1) */

void __fastcall FUN_004fcb20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined ***)(param_1 + -0x78) = &PTR_LAB_006f5f18;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x74) + 4) + -0x74 + param_1) = &PTR_LAB_006f5f14;
  iVar3 = *(int *)(param_1 + -0x60);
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
    *(undefined4 *)(param_1 + -0x60) = 0;
  }
  iVar3 = *(int *)(param_1 + -100);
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
  }
  if (*(int *)(param_1 + -0x4c) != 0) {
    FUN_004fd120(*(undefined4 *)(*(int *)(param_1 + -0x50) + 4));
    *(int *)(*(int *)(param_1 + -0x50) + 8) = *(int *)(param_1 + -0x50);
    *(undefined4 *)(*(int *)(param_1 + -0x50) + 4) = 0;
    *(int *)(*(int *)(param_1 + -0x50) + 0xc) = *(int *)(param_1 + -0x50);
    *(undefined4 *)(param_1 + -0x4c) = 0;
  }
  if (*(int *)(param_1 + -0x50) != 0) {
    FUN_0059ade0();
  }
  FUN_004f9350();
  return;
}

