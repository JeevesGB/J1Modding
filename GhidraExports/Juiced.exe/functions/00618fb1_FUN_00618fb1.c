// FUN_00618fb1 at 00618fb1

undefined4 FUN_00618fb1(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((param_3 != (undefined4 *)0x0) && (iVar1 = FUN_00618320(param_2), iVar1 != 0)) {
    *param_3 = 0;
    param_3[1] = 0;
    *param_3 = *(undefined4 *)(iVar1 + 0x20);
    param_3[1] = 0;
    return 0;
  }
  return 0x8876086c;
}

