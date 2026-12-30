// FUN_00518df0 at 00518df0

undefined4 FUN_00518df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (0x1d < param_4) {
    if (DAT_0075e10c != 0) {
      FUN_0059ad40("ignoring block const set\n");
    }
    return 0;
  }
  if (DAT_0075e10c != 0) {
    FUN_0059ad40("SetVertexShaderConstantF r %d count %d\n",param_2,param_4);
  }
  uVar1 = (**(code **)(*DAT_0075e120 + 0x178))(DAT_0075e120,param_2,param_3,param_4);
  return uVar1;
}

