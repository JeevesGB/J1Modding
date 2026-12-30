// FUN_005a89d0 at 005a89d0

void FUN_005a89d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x9c) + 8);
  if (iVar3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
    *piVar1 = *piVar1 + 1;
  }
  FUN_0050fbb0();
  iVar5 = FUN_0050fc10(param_2,&param_2);
  if (iVar5 == 0) {
    FUN_0050fbb0();
    iVar5 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar3);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
        return;
      }
      (**(code **)*puVar2)(1);
      return;
    }
  }
  else {
    FUN_0050fbb0();
    iVar5 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    uVar4 = *(uint *)(iVar5 + 8 + iVar3);
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar3);
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    if (puVar2 != *(undefined4 **)(param_1 + 0x2c)) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = param_2;
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 4;
      return;
    }
    FUN_00596120(puVar2,&param_2,1,1);
  }
  return;
}

