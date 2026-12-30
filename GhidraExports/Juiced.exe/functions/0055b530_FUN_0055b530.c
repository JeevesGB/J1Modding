// FUN_0055b530 at 0055b530

undefined4 FUN_0055b530(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (unaff_ESI[6] - unaff_ESI[5] >> 2 != 0) {
    do {
      if (uVar3 < (uint)(unaff_ESI[6] - unaff_ESI[5] >> 2)) {
        uVar1 = *(undefined4 *)(unaff_ESI[5] + uVar3 * 4);
      }
      else {
        uVar1 = 0xffffffff;
      }
      iVar2 = *unaff_ESI;
      uVar1 = (**(code **)(iVar2 + 0x38))(uVar1);
      iVar2 = (**(code **)(iVar2 + 0x18))(param_1,uVar1);
      if (iVar2 != 0) {
        if (uVar3 < (uint)(unaff_ESI[6] - unaff_ESI[5] >> 2)) {
          uVar1 = *(undefined4 *)(unaff_ESI[5] + uVar3 * 4);
        }
        else {
          uVar1 = 0xffffffff;
        }
        (**(code **)(*unaff_ESI + 0x2c))(uVar1);
        if ((uint)(unaff_ESI[6] - unaff_ESI[5] >> 2) <= uVar3) {
          return 0xffffffff;
        }
        return *(undefined4 *)(unaff_ESI[5] + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(unaff_ESI[6] - unaff_ESI[5] >> 2));
  }
  return 0xffffffff;
}

