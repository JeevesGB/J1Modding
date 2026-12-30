// FUN_00600c5c at 00600c5c

undefined4 __thiscall FUN_00600c5c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = *(uint *)(param_2 + uVar3 * 4);
      if (uVar1 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar1 * 4);
      }
      else {
        iVar2 = 0;
      }
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x68) == 0)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return 1;
}

