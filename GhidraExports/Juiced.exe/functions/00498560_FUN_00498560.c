// FUN_00498560 at 00498560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00498560(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  _DAT_0075df28 = 0;
  FUN_0050fbb0();
  FUN_0050fbb0();
  FUN_0050fbb0();
  (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0xc))(DAT_0075df30);
  iVar5 = DAT_0075df34;
  if (DAT_0075df34 != 0) {
    iVar3 = *(int *)(*(int *)(DAT_0075df34 + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + DAT_0075df34);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar3 + 4 + iVar5);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  iVar5 = DAT_0075df2c;
  if (DAT_0075df2c != 0) {
    iVar3 = *(int *)(*(int *)(DAT_0075df2c + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + DAT_0075df2c);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar3 + 4 + iVar5);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  iVar5 = DAT_0075df30;
  if (DAT_0075df30 != 0) {
    iVar3 = *(int *)(*(int *)(DAT_0075df30 + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + DAT_0075df30);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar3 + 4 + iVar5);
    uVar4 = puVar2[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar2)(0);
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  return;
}

