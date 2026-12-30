// FUN_0065779e at 0065779e

int __thiscall FUN_0065779e(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_3 * 4) + 0x14);
  if ((iVar1 != -1) && (iVar1 = FUN_006574d6(param_2,iVar1,0,0xffffffff,0xffffffff), iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}

