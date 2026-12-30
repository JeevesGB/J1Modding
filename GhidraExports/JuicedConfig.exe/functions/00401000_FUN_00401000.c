// FUN_00401000 at 00401000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401000(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_130 [180];
  uint uStack_7c;
  uint uStack_74;
  
  uVar1 = 1;
  (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3,local_130);
  if ((((0xffff00ff < uStack_74) && (uVar1 = 2, 0xffff01ff < uStack_74)) &&
      (uVar1 = 3, 0xffff02ff < uStack_74)) && (0xfffe02ff < uStack_7c)) {
    uVar1 = 4;
  }
  _DAT_0040f7c0 = uVar1;
  return uVar1;
}

