// FUN_004e17b0 at 004e17b0

void FUN_004e17b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((DAT_0075e020 != (int *)0x0) && (param_1 != (int *)0x0)) &&
      (((param_1[1] - *param_1 & 0xfffffffcU) == 0 ||
       ((iVar1 = *(int *)(param_1[1] + -4), iVar1 == 0 ||
        (iVar1 = FUN_005cbe06("closedown",iVar1), iVar1 != 0)))))) &&
     (uVar4 = 0, DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0)) {
    do {
      if (uVar4 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2)) {
        uVar2 = *(undefined4 *)(DAT_0075e020[5] + uVar4 * 4);
      }
      else {
        uVar2 = 0xffffffff;
      }
      iVar1 = (**(code **)(*DAT_0075e020 + 0x50))(uVar2);
      uVar3 = DAT_00727c90;
      if (iVar1 == 0) {
        if (uVar4 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2)) {
          uVar2 = *(undefined4 *)(DAT_0075e020[5] + uVar4 * 4);
        }
        else {
          uVar2 = 0xffffffff;
        }
        iVar1 = (**(code **)(*DAT_0075e020 + 0x4c))(uVar2);
        uVar3 = -(uint)(iVar1 != 0) & DAT_00727c88;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
    if ((uVar3 != 0) && (param_1[0x1a] != 0)) {
      FUN_00516210();
      FUN_00517850(uVar3,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0,0);
      FUN_005166b0(param_1[0x1a]);
    }
  }
  return;
}

