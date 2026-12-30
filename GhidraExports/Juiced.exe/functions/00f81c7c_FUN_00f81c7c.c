// FUN_00f81c7c at 00f81c7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00f81c7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00f81f1c(param_1);
  iVar2 = FUN_00f81c1c(uVar1);
  if (iVar2 != 0) {
    (*_DAT_100111a0)(param_3,param_4,0x400,param_5,0x100117d8);
  }
  return 1;
}

