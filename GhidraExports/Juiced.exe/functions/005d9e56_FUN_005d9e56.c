// FUN_005d9e56 at 005d9e56

int FUN_005d9e56(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *in_EAX;
  int iVar1;
  undefined1 local_e0 [180];
  int local_2c;
  
  FUN_005e2592();
  FUN_005eab93();
  if ((param_1 == (int *)0x0) || (in_EAX == (int *)0x0)) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = FUN_005ead67(local_e0,in_EAX,param_3,param_4,0,1);
    if (((-1 < iVar1) && (iVar1 = FUN_005e2627(local_e0), -1 < iVar1)) &&
       (iVar1 = FUN_005e6e2f(param_1,param_2,param_5), -1 < iVar1)) {
      (**(code **)(*in_EAX + 0x30))();
      if (local_2c == 0) {
        (**(code **)(*in_EAX + 0xc))();
        iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
        (**(code **)(*param_1 + 8))(param_1);
        if (iVar1 != 0) {
          iVar1 = -0x7789f798;
          goto LAB_005d9f16;
        }
      }
      iVar1 = 0;
    }
  }
LAB_005d9f16:
  thunk_FUN_005eac85();
  FUN_005e25ab();
  return iVar1;
}

