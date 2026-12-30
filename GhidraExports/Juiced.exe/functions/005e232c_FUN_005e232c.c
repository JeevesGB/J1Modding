// FUN_005e232c at 005e232c

int __thiscall FUN_005e232c(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_3 == 0) || (param_3 == 1)) {
    iVar1 = FUN_004eea60(0x10000);
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
    iVar1 = FUN_005f7025(param_2,param_3 == 1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    uVar2 = 2;
    if (param_3 != 2) {
      return -0x7fffbffb;
    }
    iVar1 = FUN_00614ca4(0x400,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x14) = *param_2;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return 0;
}

