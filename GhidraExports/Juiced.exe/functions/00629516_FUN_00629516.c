// FUN_00629516 at 00629516

uint __thiscall
FUN_00629516(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 0x8876086c;
  }
  else {
    *param_4 = 0;
    *param_1 = param_3;
    param_1[1] = param_2;
    param_1[2] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 1;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    DAT_00727140 = param_1;
    uVar1 = FUN_005f7675(1);
    if (-1 < (int)uVar1) {
      FUN_0061e22b(0,0);
      iVar2 = FUN_00628217();
      if (iVar2 != 0) {
        param_1[0x10] = 1;
      }
      uVar1 = FUN_005fab8e();
      if (-1 < (int)uVar1) {
        if (param_1[0x10] == 0) {
          *param_4 = *(undefined4 *)(param_1[2] + 8);
          *(undefined4 *)(param_1[2] + 8) = 0;
        }
        uVar1 = -(uint)(param_1[0x10] != 0) & 0x80004005;
      }
    }
  }
  return uVar1;
}

