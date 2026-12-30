// FUN_005b8e00 at 005b8e00

undefined4 FUN_005b8e00(byte param_1)

{
  int *in_EAX;
  int iVar1;
  
  if (in_EAX != (int *)0x0) {
    iVar1 = (**(code **)(*in_EAX + 0x14))();
    if ((-1 < iVar1) && ((param_1 & 3) == 3)) {
      return 1;
    }
  }
  return 0;
}

