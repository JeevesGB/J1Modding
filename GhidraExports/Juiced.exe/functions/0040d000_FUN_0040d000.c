// FUN_0040d000 at 0040d000

void FUN_0040d000(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBX;
  
  uVar3 = DAT_0079d2d4;
  DAT_0079d2d4 = 1;
  while (DAT_0079d2d0 != 0) {
    Sleep(1);
  }
  FUN_005a0a00();
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  DAT_0079d2d4 = uVar3;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  *(int *)(param_1 + 0x34) = unaff_EBX;
  if (unaff_EBX != 0) {
    *(int *)(unaff_EBX + 4) = *(int *)(unaff_EBX + 4) + 1;
  }
  return;
}

