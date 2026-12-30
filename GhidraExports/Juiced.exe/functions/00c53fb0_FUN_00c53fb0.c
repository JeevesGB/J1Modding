// FUN_00c53fb0 at 00c53fb0

undefined4 FUN_00c53fb0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00f18f24._3_1_ == 0) {
    return 0xffffffff;
  }
  iVar1 = 0;
  if (DAT_00f18f24._3_1_ != 0) {
    do {
      *(undefined1 *)(iVar1 + param_2) =
           ((undefined1 *)(iVar1 + param_2))[(int)&DAT_00f18f50 - param_2];
      if (iVar1 == 0x16) {
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)DAT_00f18f24._3_1_);
  }
  return 0;
}

