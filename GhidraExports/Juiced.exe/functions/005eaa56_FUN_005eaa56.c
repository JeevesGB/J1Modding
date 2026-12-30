// FUN_005eaa56 at 005eaa56

int __thiscall FUN_005eaa56(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = param_4;
  if ((((param_4 & 0xffff) == 0) || (5 < (param_4 & 0xffff))) || ((param_4 & 0xff800000) != 0)) {
    return -0x7789f794;
  }
  *(uint *)(param_3 + 0x48) = param_4 & 0x200000;
  *(uint *)(param_2 + 0x48) = param_4 & 0x400000;
  *(uint *)(param_2 + 0x40) = param_4 & 0x80000;
  *(uint *)(param_2 + 0x44) = param_4 & 0x100000;
  iVar1 = FUN_005f5c26(param_2);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_005f5c26(param_3);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_005ec86b(iVar1);
      if (iVar1 < 0) goto LAB_005eab64;
      iVar1 = FUN_005e851b();
      if ((((-1 < iVar1) || (iVar1 = FUN_005e8625(), -1 < iVar1)) ||
          ((iVar1 = FUN_005e86f8(), -1 < iVar1 ||
           ((iVar1 = FUN_005e88cb(), -1 < iVar1 || (iVar1 = FUN_005e8aa1(), -1 < iVar1)))))) ||
         ((iVar1 = FUN_005e8e69(), -1 < iVar1 ||
          ((((iVar1 = FUN_005e935d(), -1 < iVar1 || (iVar1 = FUN_005e96ff(), -1 < iVar1)) ||
            (iVar1 = FUN_005ea496(), -1 < iVar1)) || (iVar1 = FUN_005e9e10(), -1 < iVar1)))))) {
        iVar1 = 0;
        goto LAB_005eab64;
      }
    }
  }
  iVar1 = -0x7fffbffb;
LAB_005eab64:
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
    param_1[1] = 0;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
    *param_1 = 0;
  }
  return iVar1;
}

