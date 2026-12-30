// FUN_00509e70 at 00509e70

undefined4 * FUN_00509e70(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0050e500();
  iVar1 = param_1[0x19] * 6 + -2;
  param_1[0x17a7] = iVar1;
  *param_1 = &PTR_LAB_006f6430;
  param_1[0x17a6] = 0;
  uVar2 = FUN_00508420(*(undefined4 *)(param_1[0x11] + 2000),0,iVar1,0x18,0x1000,
                       *(int *)(param_1[0x11] + 0x684) == 0x10000);
  param_1[0x17a6] = uVar2;
  return param_1;
}

