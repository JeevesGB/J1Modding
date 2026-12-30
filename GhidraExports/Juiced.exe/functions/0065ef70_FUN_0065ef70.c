// FUN_0065ef70 at 0065ef70

int __thiscall FUN_0065ef70(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1[5] + param_2 * 4);
  if ((param_1[0x32] & 0xffffU) < 0x101) {
    FUN_0064fe96(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x119f,
                 "relative addressing not supported in vs_1_0 instruction set");
    iVar2 = -0x7fffbfff;
  }
  else {
    iVar2 = *(int *)(iVar1 + 8);
    if ((iVar2 == -1) || (iVar2 = FUN_0065ef70(iVar2), -1 < iVar2)) {
      if (param_1[0x4e] == param_2) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00689ecb(1);
        if ((((-1 < iVar2) &&
             (iVar2 = (**(code **)(*param_1 + 100))(0xb0000000,0x10000,0), -1 < iVar2)) &&
            (iVar2 = (**(code **)(*param_1 + 0x74))(iVar1,&local_10,&local_8), -1 < iVar2)) &&
           (((iVar2 = (**(code **)(*param_1 + 0x78))(&param_2,1,0x10000,&local_c), -1 < iVar2 &&
             (iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2)) &&
            ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 &&
             (iVar2 = FUN_0068504c(), -1 < iVar2)))))) {
          param_1[0x4e] = param_2;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

