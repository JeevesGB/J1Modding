// FUN_005fa7d8 at 005fa7d8

int __thiscall
FUN_005fa7d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  iVar1 = FUN_004eea60(0x70);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005f72c6();
  }
  *(int *)(param_1 + 0x268) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_005f75a9(param_2,param_3,param_1,param_1 + 0x18);
    if (-1 < iVar1) {
      iVar1 = FUN_005f9c5b(param_4);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x268);
        *(undefined4 *)(param_1 + 0x270) = param_5;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

