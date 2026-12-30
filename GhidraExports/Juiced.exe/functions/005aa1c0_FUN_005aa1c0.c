// FUN_005aa1c0 at 005aa1c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005aa1c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = DAT_0075e818;
  if (DAT_0075e818 != 0) {
    iVar3 = *(int *)(*(int *)(DAT_0075e818 + 4) + 4);
    piVar1 = (int *)(iVar3 + 8 + DAT_0075e818);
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
  DAT_0075cbb8 = 0;
  _DAT_0075e814 = 0;
  DAT_0075e818 = 0;
  return;
}

