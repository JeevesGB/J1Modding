// FUN_00618ff1 at 00618ff1

undefined4 FUN_00618ff1(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((param_3 != (undefined4 *)0x0) && (iVar1 = FUN_006183a1(param_2), iVar1 != 0)) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    *param_3 = *(undefined4 *)(iVar1 + 0x20);
    param_3[1] = *(undefined4 *)(iVar1 + 0x28);
    param_3[2] = *(undefined4 *)(iVar1 + 0x24);
    return 0;
  }
  return 0x8876086c;
}

