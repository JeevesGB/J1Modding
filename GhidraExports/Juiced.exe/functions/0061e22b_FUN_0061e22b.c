// FUN_0061e22b at 0061e22b

undefined4 __thiscall FUN_0061e22b(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (param_3 == 0)) {
    param_3 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
  }
  iVar1 = FUN_005f890c(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648730(param_2,param_3,0,0,*(undefined4 *)(param_1 + 0x10));
  }
  if (iVar1 == 0) {
    FUN_0061e18e(param_1,0,0,"internal error: out of memory");
    uVar2 = 0x8007000e;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

