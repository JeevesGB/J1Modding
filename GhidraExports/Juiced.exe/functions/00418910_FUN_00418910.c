// FUN_00418910 at 00418910

void FUN_00418910(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = DAT_0075dca8;
  DAT_007666c8 = DAT_007666c4;
  if (DAT_0075dca8 != (int *)0x0) {
    iVar2 = *(int *)(*DAT_0075dca8 + 4);
    piVar1 = (int *)(iVar2 + 4 + (int)DAT_0075dca8);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)piVar4);
    uVar3 = puVar5[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    DAT_0075dca8 = (int *)0x0;
  }
  piVar4 = DAT_0075dcac;
  DAT_007666d8 = DAT_007666d4;
  if (DAT_0075dcac != (int *)0x0) {
    iVar2 = *(int *)(*DAT_0075dcac + 4);
    piVar1 = (int *)(iVar2 + 4 + (int)DAT_0075dcac);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar2 + (int)piVar4);
    uVar3 = puVar5[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar5)(0);
        DAT_0075dcac = (int *)0x0;
        return;
      }
      (**(code **)*puVar5)(1);
    }
    DAT_0075dcac = (int *)0x0;
  }
  return;
}

