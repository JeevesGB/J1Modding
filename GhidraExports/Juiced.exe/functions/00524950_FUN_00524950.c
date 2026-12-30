// FUN_00524950 at 00524950

undefined4 __thiscall FUN_00524950(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x2c);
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
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2);
    *piVar1 = *piVar1 + 1;
  }
  return 1;
}

